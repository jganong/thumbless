#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  ST_MACRO_0,
};




const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_moonlander(
    ST_MACRO_0,     KC_1,           KC_2,           KC_3,           KC_4,           KC_5,           KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           KC_MINUS,       
    KC_TAB,         KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,           KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_ESCAPE,      
    KC_BSPC,        KC_A,           KC_S,           KC_D,           KC_F,           KC_G,           KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_H,           KC_J,           KC_K,           KC_L,           KC_SPACE,       KC_ENTER,       
    OSM(MOD_LSFT),  KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,                                           KC_N,           KC_M,           KC_COMMA,       KC_DOT,         KC_SLASH,       OSM(MOD_RSFT),  
    OSM(MOD_LCTL),  KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, OSM(MOD_RCTL),  
    KC_SPACE,       KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_SPACE
  ),
  [1] = LAYOUT_moonlander(
    KC_TRANSPARENT, KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_F11,         
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_7,           KC_8,           KC_9,           KC_0,           KC_F12,         
    KC_TRANSPARENT, KC_GRAVE,       KC_BSLS,        KC_LBRC,        KC_RBRC,        KC_MINUS,       KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_EQUAL,       KC_4,           KC_5,           KC_6,           KC_SCLN,        KC_QUOTE,       
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_1,           KC_2,           KC_3,           KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [2] = LAYOUT_moonlander(
    KC_TRANSPARENT, LSFT(KC_F1),    LSFT(KC_F2),    LSFT(KC_F3),    LSFT(KC_F4),    LSFT(KC_F5),    KC_TRANSPARENT,                                 KC_TRANSPARENT, RSFT(KC_F6),    RSFT(KC_F7),    RSFT(KC_F8),    RSFT(KC_F9),    RSFT(KC_F10),   RSFT(KC_F11),   
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_AMPR,        KC_ASTR,        KC_LPRN,        KC_RPRN,        RSFT(KC_F12),   
    KC_TRANSPARENT, KC_TILD,        KC_PIPE,        KC_LCBR,        KC_RCBR,        KC_UNDS,        KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_PLUS,        KC_DLR,         KC_PERC,        KC_CIRC,        KC_COLN,        KC_DQUO,        
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_EXLM,        KC_AT,          KC_HASH,        KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [3] = LAYOUT_moonlander(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_BRIGHTNESS_UP,KC_MEDIA_PREV_TRACK,KC_MEDIA_NEXT_TRACK,KC_MS_UP,       KC_WWW_BACK,    KC_AUDIO_VOL_UP,KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_PAGE_UP,     KC_HOME,        KC_INSERT,      LGUI(LSFT(KC_4)),KC_PSCR,        KC_TRANSPARENT, 
    KC_BRIGHTNESS_DOWN,KC_MEDIA_PLAY_PAUSE,KC_MS_LEFT,     KC_MS_DOWN,     KC_MS_RIGHT,    KC_AUDIO_MUTE,  KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_MS_BTN1,     KC_MS_BTN3,     KC_MS_BTN2,     KC_AUDIO_VOL_DOWN,                                KC_PGDN,        KC_END,         KC_DELETE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
};


const uint16_t PROGMEM combo0[] = { KC_S, KC_F, COMBO_END};
const uint16_t PROGMEM combo1[] = { KC_J, KC_L, COMBO_END};
const uint16_t PROGMEM combo2[] = { KC_E, KC_R, COMBO_END};
const uint16_t PROGMEM combo3[] = { KC_U, KC_I, COMBO_END};
const uint16_t PROGMEM combo4[] = { KC_M, KC_COMMA, COMBO_END};
const uint16_t PROGMEM combo5[] = { KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM combo6[] = { KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM combo7[] = { KC_D, KC_F, COMBO_END};
const uint16_t PROGMEM combo8[] = { KC_J, KC_K, COMBO_END};
const uint16_t PROGMEM combo9[] = { KC_S, KC_D, COMBO_END};
const uint16_t PROGMEM combo10[] = { KC_K, KC_L, COMBO_END};
const uint16_t PROGMEM combo11[] = { KC_S, KC_D, KC_F, COMBO_END};
const uint16_t PROGMEM combo12[] = { KC_J, KC_K, KC_L, COMBO_END};
const uint16_t PROGMEM combo13[] = { KC_A, KC_S, KC_D, COMBO_END};
const uint16_t PROGMEM combo14[] = { KC_K, KC_L, KC_SPACE, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, OSM(MOD_LSFT)),
    COMBO(combo1, OSM(MOD_RSFT)),
    COMBO(combo2, OSL(2)),
    COMBO(combo3, OSL(2)),
    COMBO(combo4, OSL(3)),
    COMBO(combo5, OSL(3)),
    COMBO(combo6, OSL(3)),
    COMBO(combo7, OSL(1)),
    COMBO(combo8, OSL(1)),
    COMBO(combo9, OSM(MOD_LCTL)),
    COMBO(combo10, OSM(MOD_RCTL)),
    COMBO(combo11, OSM(MOD_LGUI)),
    COMBO(combo12, OSM(MOD_RGUI)),
    COMBO(combo13, OSM(MOD_LALT)),
    COMBO(combo14, OSM(MOD_RALT)),
};



extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [0] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [1] = { {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255}, {74,253,255} },

    [2] = { {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254}, {0,248,254} },

    [3] = { {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255}, {219,255,255} },

};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb_with_value(hsv);
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (rawhid_state.rgb_control) {
      return false;
  }
  if (!keyboard_config.disable_layer_led) { 
    switch (biton32(layer_state)) {
      case 0:
        set_layer_color(0);
        break;
      case 1:
        set_layer_color(1);
        break;
      case 2:
        set_layer_color(2);
        break;
      case 3:
        set_layer_color(3);
        break;
     default:
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
          rgb_matrix_set_color_all(0, 0, 0);
        }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  return true;
}




bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
  case QK_MODS ... QK_MODS_MAX:
    // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
    // this makes sure that modifiers are always applied to the key that was pressed.
    if (IS_MOUSE_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode)) || IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
      if (record->event.pressed) {
        add_mods(QK_MODS_GET_MODS(keycode));
        send_keyboard_report();
        wait_ms(2);
        register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
        return false;
      } else {
        wait_ms(2);
        del_mods(QK_MODS_GET_MODS(keycode));
      }
    }
    break;
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_NUM)SS_DELAY(35)  SS_TAP(X_NUM));
    }
    break;

    case RGB_SLD:
        if (rawhid_state.rgb_control) {
            return false;
        }
        if (record->event.pressed) {
            rgblight_mode(1);
        }
        return false;
  }
  return true;
}

