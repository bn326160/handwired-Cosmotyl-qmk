#include QMK_KEYBOARD_H

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.
#define _COLEMAKDH 0

// Some basic macros
//#define TAB_R  LCTL(KC_TAB)
//#define TAB_L  LCTL(LSFT(KC_TAB))
#define TAB_RO LCTL(LSFT(KC_T))
#define COPY   LCTL(KC_C)
#define PASTE  LCTL(KC_V)
#define UNDO  LCTL(KC_Z)
#define REDO  LCTL(LSFT(KC_Z))
#define SCREENSHOT LGUI(LSFT(KC_4))

enum {
    TD_I_IJ = 0
};
void dance_i_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        register_code(KC_I);
        unregister_code(KC_I);
    } else if (state->count == 2) {
        register_code(KC_I);
        unregister_code(KC_I);
        register_code(KC_J);
        unregister_code(KC_J);
    }
}
void dance_i_reset(tap_dance_state_t *state, void *user_data) {}
tap_dance_action_t tap_dance_actions[] = {
    [TD_I_IJ] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, dance_i_finished, dance_i_reset),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_COLEMAKDH] = LAYOUT_5x7(
        // left hand
        KC_GRV,           KC_1,    KC_2,    KC_3,   KC_4,   KC_5,   PASTE,
        KC_TAB,           KC_Q,    KC_W,    KC_F,   KC_P,   KC_B,   COPY,
        KC_CAPS,          KC_A,    KC_R,    KC_S,   KC_T,   KC_G,   KC_RIGHT,
        OSM(MOD_LSFT),    KC_Z,    KC_X,    KC_C,   KC_D,   KC_V,   KC_LEFT,
                          KC_LCTL,   KC_LALT,
                                    KC_ESC, KC_DEL,
                                    TAB_RO, KC_BSPC,
                                    KC_VOLD, KC_LGUI,
        // right hand
                          REDO,    KC_6,    KC_7,    KC_8,     KC_9,            KC_0,   KC_MINS,
                          UNDO,    KC_J,    KC_L,    KC_U,     KC_Y,         KC_SCLN,    KC_EQL,
                          KC_UP,   KC_M,    KC_N,    KC_E,     TD(TD_I_IJ),     KC_O,   KC_QUOT,
                          KC_DOWN, KC_K,    KC_H,    KC_COMM,  KC_DOT,       KC_SLSH,   KC_BSLS,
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
