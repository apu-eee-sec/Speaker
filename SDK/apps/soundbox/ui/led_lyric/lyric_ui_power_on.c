#include "includes.h"
#include "ui/ui_api.h"
#include "led_lyric.h"

#if (TCFG_UI_ENABLE && (CONFIG_UI_STYLE == STYLE_JL_LED_LYRICS))

static void lrc_show_power_on(void)
{
    u8 buf[50] = {"POWER ON"};
    lyrics_update_font(buf, strlen(buf), NULL);
}

static void lyric_ui_power_on_main(void) //主界面显示
{
    lrc_show_power_on();
}

const struct lyric_ui_dis lyric_power_on_main = {
    .lyric_ui      = LED_LYRICS_POWER_ON_MENU_MAIN,
    .lyric_open    = NULL,
    .lyric_ui_main = lyric_ui_power_on_main,
    .lyric_ui_user = NULL,
    .lyric_close   = NULL,
};

#endif
