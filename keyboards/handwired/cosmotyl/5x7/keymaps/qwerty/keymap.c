#include QMK_KEYBOARD_H

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.
#define _QWERTY 0

// Some basic macros
#define TAB_R  LCTL(KC_TAB)
#define TAB_L  LCTL(LSFT(KC_TAB))
#define TAB_RO LCTL(LSFT(KC_T))

#define COPY   LCTL(KC_C)
#define PASTE  LCTL(KC_V)
#define UNDO  LCTL(KC_Z)
#define REDO  LCTL(LSFT(KC_Z))
#define SCREENSHOT LGUI(LSFT(KC_4))


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_QWERTY] = LAYOUT_5x7(
        // left hand
        KC_GRV,           KC_1,    KC_2,    KC_3,   KC_4,   KC_5,   PASTE,
        KC_TAB,           KC_Q,    KC_W,    KC_E,   KC_R,   KC_T,   COPY,
        KC_CAPS,          KC_A,    KC_S,    KC_D,   KC_F,   KC_G,   KC_RIGHT,
        OSM(MOD_LSFT),    KC_Z,    KC_X,    KC_C,   KC_V,   KC_B,   KC_LEFT,
                          KC_LCTL,   KC_LALT,
                                    KC_ESC, KC_DEL,
                                    TAB_RO, KC_BSPC,
                                    KC_VOLD, KC_LGUI,
        // right hand
                          REDO,    KC_6,    KC_7,    KC_8,     KC_9,      KC_0,    KC_MINS,
                          UNDO,    KC_Y,    KC_U,    KC_I,     KC_O,     KC_P,     KC_EQL,
                          KC_UP,   KC_H,    KC_J,    KC_K,     KC_L,     KC_SCLN,  KC_QUOT,
                          KC_DOWN, KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,  KC_BSLS,
                                                    KC_LBRC, KC_RBRC,
             KC_PGUP, KC_PGDN,
             KC_SPC, SCREENSHOT,
             KC_ENT, KC_VOLU
    )
};  

void keyboard_post_init_user(void) {
    debug_enable=true;
    debug_matrix=true;
  }
