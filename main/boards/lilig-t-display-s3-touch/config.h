cat << 'EOF' > main/boards/lilig-t-display-s3-touch/config.h
#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

#define AUDIO_I2S_METHOD_SIMPLEX
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_11
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_12
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_13

#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_21
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_17
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_18

#define BUILTIN_LED_GPIO        GPIO_NUM_NC
#define BOOT_BUTTON_GPIO        GPIO_NUM_0
#define TOUCH_BUTTON_GPIO       GPIO_NUM_NC
#define VOLUME_UP_BUTTON_GPIO   GPIO_NUM_NC
#define VOLUME_DOWN_BUTTON_GPIO GPIO_NUM_NC

#define LCD_POWER_PIN           GPIO_NUM_15
#define LCD_BL_PIN              GPIO_NUM_38
#define LCD_RST_PIN             GPIO_NUM_5
#define LCD_CS_PIN              GPIO_NUM_6
#define LCD_DC_PIN              GPIO_NUM_7
#define LCD_WR_PIN              GPIO_NUM_8
#define LCD_RD_PIN              GPIO_NUM_9
#define LCD_D0_PIN              GPIO_NUM_39
#define LCD_D1_PIN              GPIO_NUM_40
#define LCD_D2_PIN              GPIO_NUM_41
#define LCD_D3_PIN              GPIO_NUM_42
#define LCD_D4_PIN              GPIO_NUM_45
#define LCD_D5_PIN              GPIO_NUM_46
#define LCD_D6_PIN              GPIO_NUM_47
#define LCD_D7_PIN              GPIO_NUM_48

#define DISPLAY_WIDTH           170
#define DISPLAY_HEIGHT          320
#define DISPLAY_MIRROR_X        false
#define DISPLAY_MIRROR_Y        false
#define DISPLAY_SWAP_XY         false
#define DISPLAY_OFFSET_X        35
#define DISPLAY_OFFSET_Y        0

#endif // _BOARD_CONFIG_H_
EOF
