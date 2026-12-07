/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

// Built-in defaults: VTX table, VTX selection and LEDs (from the NewBeeDrone 4.4 dump).

#include <stdint.h>

#include "platform.h"

#ifdef USE_TARGET_CONFIG

#include "common/utils.h"

#include "config/config.h"
#include "config/feature.h"

#include "drivers/vtx_table.h"

#include "io/ledstrip.h"
#include "io/vtx.h"

#include "pg/vtx_table.h"

#define BANDS    6
#define CHANNELS 8
#define POWERS   3

void targetConfiguration(void)
{
    static const uint16_t freq[BANDS][CHANNELS] = {
        { 5865, 5845, 5825, 5805, 5785, 5765, 5745, 5725 },
        { 5733, 5752, 5771, 5790, 5809, 5828, 5847, 5866 },
        { 5705, 5685, 5665,    0, 5885, 5905,    0,    0 },
        { 5740, 5760, 5780, 5800, 5820, 5840, 5860, 5880 },
        { 5658, 5695, 5732, 5769, 5806, 5843, 5880, 5917 },
        { 5732, 5765, 5828, 5840, 5866, 5740,    0,    0 },
    };
    static const char * const bandNames[BANDS] = { "BOSCAM_A", "BOSCAM_B", "BOSCAM_E", "FATSHARK", "RACEBAND", "IMD6" };
    static const char bandLetters[] = "ABEFRI";
    static const char * const powerLabels[POWERS] = { "5", "25", "MAX" };

    vtxTableConfig_t *table = vtxTableConfigMutable();
    table->bands = BANDS;
    table->channels = CHANNELS;
    table->powerLevels = POWERS;

    for (int b = 0; b < BANDS; b++) {
        for (int c = 0; c < CHANNELS; c++) {
            table->frequency[b][c] = freq[b][c];
        }
        vtxTableStrncpyWithPad(table->bandNames[b], bandNames[b], VTX_TABLE_BAND_NAME_LENGTH);
        table->bandLetters[b] = bandLetters[b];
        table->isFactoryBand[b] = false;
    }
    for (int c = 0; c < CHANNELS; c++) {
        table->channelNames[c][0] = '1' + c;
        table->channelNames[c][1] = '\0';
    }
    for (int p = 0; p < POWERS; p++) {
        table->powerValues[p] = p;
        vtxTableStrncpyWithPad(table->powerLabels[p], powerLabels[p], VTX_TABLE_POWER_LABEL_LENGTH);
    }

    // Raceband 1, 25 mW
    vtxSettingsConfigMutable()->band = 5;
    vtxSettingsConfigMutable()->channel = 1;
    vtxSettingsConfigMutable()->power = 2;
    vtxSettingsConfigMutable()->freq = 5658;
    vtxSettingsConfigMutable()->lowPowerDisarm = VTX_LOW_POWER_DISARM_ALWAYS;

    // LEDs
    featureConfigMutable()->enabledFeatures |= FEATURE_LED_STRIP;
    ledStripConfigMutable()->ledstrip_profile = LED_PROFILE_STATUS;

    const int overlays = LED_FLAG_OVERLAY(LED_OVERLAY_THROTTLE) | LED_FLAG_OVERLAY(LED_OVERLAY_LARSON_SCANNER);
    ledStripStatusModeConfigMutable()->ledConfigs[0] = DEFINE_LED(7, 7,  8, 0, LED_FUNCTION_COLOR, overlays);
    ledStripStatusModeConfigMutable()->ledConfigs[1] = DEFINE_LED(8, 7, 13, 0, LED_FUNCTION_COLOR, overlays);
}
#endif
