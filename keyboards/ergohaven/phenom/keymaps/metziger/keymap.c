#include QMK_KEYBOARD_H
#include "ergohaven.h"
#include "src/eh_pointing.h"
#include "keymap_russian.h"

#define _LDR_ESC _LOWER
#define _NAV     _RAISE
#define _LDR_ENT _ADJUST
#define _MOUSE   _FOUR
#define _SYM     _FIVE
#define _LDR_DEL _SIX
#define _REPL    _SEVEN
#define _REPR    _EIGHT
#define _LDR_0   _NINE
#define _LDR_1   _TEN
#define _LDR_2   _ELEVEN
#define _LDR_3   _TWELVE
#define _LDR_4   _THIRTEEN
#define _LDR_5   _FOURTEEN
#define _LDR_6   _FIFTEEN
#define _LDR_7   _SIXTEEN
#define _LDR_8   _SEVENTEEN
#define _LDR_9   _EIGHTEEN

#define U_RDO KC_AGIN
#define U_PST S(KC_INS)
#define U_CPY C(KC_INS)
#define U_CUT S(KC_DEL)
#define U_UND KC_UNDO

// clang-format off
// phenom-layout-v0.0.3: align Phenom layers with the layout map; layer 4 uses common pointing modes.
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
//    ┌───┬───────────────┬───────────────┬───────────────┬───────────────────┬───────────────┐                                     ┌────────────────┬───────────────────┬───────────────┬───────────────┬───────────────┬───┐
//    │ ` │ LT(_LDR_1, 1) │ LT(_LDR_2, 2) │ LT(_LDR_3, 3) │   LT(_LDR_4, 4)   │ LT(_LDR_5, 5) │                                     │ LT(_LDR_6, 6)  │   LT(_LDR_7, 7)   │ LT(_LDR_8, 8) │ LT(_LDR_9, 9) │ LT(_LDR_0, 0) │ - │
//    ├───┼───────────────┼───────────────┼───────────────┼───────────────────┼───────────────┤                                     ├────────────────┼───────────────────┼───────────────┼───────────────┼───────────────┼───┤
//    │ [ │       q       │       w       │       f       │   LT(_REPL, p)    │       b       │                                     │       j        │   LT(_REPR, l)    │       u       │       y       │       '       │ ] │
//    ├───┼───────────────┼───────────────┼───────────────┼───────────────────┼───────────────┤                                     ├────────────────┼───────────────────┼───────────────┼───────────────┼───────────────┼───┤
//    │ : │   LGUI_T(a)   │   LALT_T(r)   │   LCTL_T(s)   │     LSFT_T(t)     │   RGUI_T(g)   │                                     │   RGUI_T(m)    │     LSFT_T(n)     │   LCTL_T(e)   │   LALT_T(i)   │   LGUI_T(o)   │ ; │
//    ├───┼───────────────┼───────────────┼───────────────┼───────────────────┼───────────────┤                                     ├────────────────┼───────────────────┼───────────────┼───────────────┼───────────────┼───┤
//    │ ( │       z       │       x       │       c       │         d         │       v       │                                     │       k        │         h         │       ,       │       .       │       /       │ ) │
//    └───┴───────────────┼───────────────┼───────────────┼───────────────────┼───────────────┼─────────────────┬───────────────────┼────────────────┼───────────────────┼───────────────┼───────────────┼───────────────┴───┘
//                        │       "       │       ?       │ LT(_LDR_ESC, esc) │ LT(_NAV, spc) │ LT(_MOUSE, tab) │ LT(_LDR_ENT, ent) │ LT(_SYM, bspc) │ LT(_LDR_DEL, del) │       {       │       }       │
//                        └───────────────┴───────────────┴───────────────────┴───────────────┼─────────────────┼───────────────────┼────────────────┼───────────────────┴───────────────┴───────────────┘
//                                                                                            │      mute       │                   │      mute      │
//                                                                                            └─────────────────┘                   └────────────────┘
[_BASE] = LAYOUT(
  KC_GRV  , LT(_LDR_1, KC_1) , LT(_LDR_2, KC_2) , LT(_LDR_3, KC_3) , LT(_LDR_4, KC_4)     , LT(_LDR_5, KC_5) ,                                             LT(_LDR_6, KC_6)  , LT(_LDR_7, KC_7)     , LT(_LDR_8, KC_8) , LT(_LDR_9, KC_9) , LT(_LDR_0, KC_0) , KC_MINS,
  KC_LBRC , KC_Q             , KC_W             , KC_F             , LT(_REPL, KC_P)      , KC_B             ,                                             KC_J              , LT(_REPR, KC_L)      , KC_U             , KC_Y             , KC_QUOT          , KC_RBRC,
  KC_COLN , LGUI_T(KC_A)     , LALT_T(KC_R)     , LCTL_T(KC_S)     , LSFT_T(KC_T)         , RGUI_T(KC_G)     ,                                             RGUI_T(KC_M)      , LSFT_T(KC_N)         , LCTL_T(KC_E)     , LALT_T(KC_I)     , LGUI_T(KC_O)     , KC_SCLN,
  KC_LPRN , KC_Z             , KC_X             , KC_C             , KC_D                 , KC_V             ,                                             KC_K              , KC_H                 , KC_COMM          , KC_DOT           , KC_SLSH          , KC_RPRN,
                               KC_DQUO          , KC_QUES          , LT(_LDR_ESC, KC_ESC) , LT(_NAV, KC_SPC) , LT(_MOUSE, KC_TAB) , LT(_LDR_ENT, KC_ENT) , LT(_SYM, KC_BSPC) , LT(_LDR_DEL, KC_DEL) , KC_LCBR          , KC_RCBR                                      ,
                                                                                                               KC_MUTE            ,                        KC_MUTE
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │ f12 │   f1    │  f2  │  f3  │  f4  │  f5  │            │  f6  │  f7  │ f8  │ f9  │ f10 │ f11 │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_ESC] = LAYOUT(
  KC_F12  , KC_F1   , KC_F2   , KC_F3   , KC_F4   , KC_F5   ,                     KC_F6   , KC_F7   , KC_F8   , KC_F9   , KC_F10  , KC_F11 ,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐           ┌─────────┬─────────┬─────────┬────────┬─────────┬─────┐
//    │     │         │      │      │      │      │           │         │         │         │        │         │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤           ├─────────┼─────────┼─────────┼────────┼─────────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │           │  U_RDO  │ SELWBAK │ SELLINE │ SELLUP │ SELWORD │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤           ├─────────┼─────────┼─────────┼────────┼─────────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │           │ CW_TOGG │  left   │  down   │   up   │  rght   │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤           ├─────────┼─────────┼─────────┼────────┼─────────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │           │   ins   │  home   │  pgdn   │  pgup  │   end   │     │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬─────┼─────────┼─────────┼─────────┼────────┼─────────┴─────┘
//                    │      │      │      │      │     │ ent │  bspc   │   del   │         │        │
//                    └──────┴──────┴──────┴──────┼─────┼─────┼─────────┼─────────┴─────────┴────────┘
//                                                │     │     │         │
//                                                └─────┘     └─────────┘
[_NAV] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                    KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                    U_RDO   , SELWBAK , SELLINE , SELLUP  , SELWORD , KC_TRNS,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                    CW_TOGG , KC_LEFT , KC_DOWN , KC_UP   , KC_RGHT , KC_TRNS,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                    KC_INS  , KC_HOME , KC_PGDN , KC_PGUP , KC_END  , KC_TRNS,
                      _______ , _______ , _______ , _______ , _______ , KC_ENT , KC_BSPC , KC_DEL  , _______ , _______                    ,
                                                              _______ ,          _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_ENT] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬────────┐               ┌─────────┬─────────┬────────┬─────────┬─────────┬──────┐
//    │     │         │      │      │      │        │               │         │         │        │         │         │      │
//    ├─────┼─────────┼──────┼──────┼──────┼────────┤               ├─────────┼─────────┼────────┼─────────┼─────────┼──────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │   no   │               │  mute   │  mprv   │  vold  │  volu   │  mnxt   │ mute │
//    ├─────┼─────────┼──────┼──────┼──────┼────────┤               ├─────────┼─────────┼────────┼─────────┼─────────┼──────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ EH_SNP │               │ MS_BTN3 │ MS_BTN1 │ EH_SCR │ MS_BTN2 │ EH_SNP  │ mply │
//    ├─────┼─────────┼──────┼──────┼──────┼────────┤               ├─────────┼─────────┼────────┼─────────┼─────────┼──────┤
//    │     │   no    │  no  │  no  │  no  │   no   │               │ EH_TXT  │ MS_BTN4 │ EH_TXT │ EH_TXT  │ MS_BTN5 │ mstp │
//    └─────┴─────────┼──────┼──────┼──────┼────────┼─────┬─────────┼─────────┼─────────┼────────┼─────────┼─────────┴──────┘
//                    │      │      │      │        │     │ MS_BTN2 │ MS_BTN1 │ MS_BTN3 │  mstp  │  mply   │
//                    └──────┴──────┴──────┴────────┼─────┼─────────┼─────────┼─────────┴────────┴─────────┘
//                                                  │     │         │         │
//                                                  └─────┘         └─────────┘
[_MOUSE] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_MUTE , KC_MPRV , KC_VOLD , KC_VOLU , KC_MNXT , KC_MUTE,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , EH_SNP  ,                     MS_BTN3 , MS_BTN1 , EH_SCR  , MS_BTN2 , EH_SNP  , KC_MPLY,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     EH_TXT  , MS_BTN4 , EH_TXT  , EH_TXT  , MS_BTN5 , KC_MSTP,
                      _______ , _______ , _______ , _______ , _______ , MS_BTN2 , MS_BTN1 , MS_BTN3 , KC_MSTP , KC_MPLY                    ,
                                                              _______ ,           _______
),

//    ┌───┬───┬───┬───┬───┬─────┐           ┌──────┬──────┬──────┬─────┬──────┬───┐
//    │ ` │ 1 │ 2 │ 3 │ 4 │  5  │           │  6   │  7   │  8   │  9  │  0   │ - │
//    ├───┼───┼───┼───┼───┼─────┤           ├──────┼──────┼──────┼─────┼──────┼───┤
//    │ [ │ ~ │ & │ + │ ! │  @  │           │      │      │ bspc │ del │  '   │ ] │
//    ├───┼───┼───┼───┼───┼─────┤           ├──────┼──────┼──────┼─────┼──────┼───┤
//    │ : │ ^ │ = │ _ │ $ │  *  │           │ rgui │ left │ down │ up  │ rght │ ; │
//    ├───┼───┼───┼───┼───┼─────┤           ├──────┼──────┼──────┼─────┼──────┼───┤
//    │ ( │ < │ | │ - │ > │  #  │           │      │      │  ,   │  .  │  /   │ ) │
//    └───┴───┼───┼───┼───┼─────┼─────┬─────┼──────┼──────┼──────┼─────┼──────┴───┘
//            │ " │ ? │ \ │ spc │  %  │     │      │      │  {   │  }  │
//            └───┴───┴───┴─────┼─────┼─────┼──────┼──────┴──────┴─────┘
//                              │     │     │      │
//                              └─────┘     └──────┘
[_SYM] = LAYOUT(
  KC_GRV  , KC_1    , KC_2    , KC_3    , KC_4    , KC_5    ,                     KC_6    , KC_7    , KC_8    , KC_9    , KC_0     , KC_MINS,
  KC_LBRC , KC_TILD , KC_AMPR , KC_PLUS , KC_EXLM , KC_AT   ,                     KC_TRNS , KC_TRNS , KC_BSPC , KC_DEL  , KC_QUOT  , KC_RBRC,
  KC_COLN , KC_CIRC , KC_EQL  , KC_UNDS , KC_DLR  , KC_ASTR ,                     KC_RGUI , KC_LEFT , KC_DOWN , KC_UP   , KC_RIGHT , KC_SCLN,
  KC_LPRN , KC_LABK , KC_PIPE , KC_MINS , KC_RABK , KC_HASH ,                     KC_TRNS , KC_TRNS , KC_COMM , KC_DOT  , KC_SLSH  , KC_RPRN,
                      KC_DQUO , KC_QUES , KC_BSLS , KC_SPC  , KC_PERC , _______ , _______ , _______ , KC_LCBR , KC_RCBR                     ,
                                                              _______ ,           _______
),

//    ┌─────┬────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │ f12 │ f1 │ f2  │ f3  │ f4  │ f5  │           │  f6  │  f7  │  f8  │  f9  │   f10   │ f11 │
//    ├─────┼────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │ q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │ a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │ z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//               │     │     │ app │ spc │ tab │     │      │      │      │      │
//               └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                       │     │     │      │
//                                       └─────┘     └──────┘
[_LDR_DEL] = LAYOUT(
  KC_F12  , KC_F1 , KC_F2   , KC_F3   , KC_F4  , KC_F5  ,                     KC_F6   , KC_F7   , KC_F8   , KC_F9   , KC_F10  , KC_F11 ,
  KC_LBRC , KC_Q  , KC_W    , KC_F    , KC_P   , KC_B   ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A  , KC_R    , KC_S    , KC_T   , KC_G   ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z  , KC_X    , KC_C    , KC_D   , KC_V   ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                    _______ , _______ , KC_APP , KC_SPC , KC_TAB  , _______ , _______ , _______ , _______ , _______                    ,
                                                          _______ ,           _______
),

//    ┌─────┬──────┬──────┬──────┬──────┬──────┐                          ┌────────────────┬───────────────────┬─────┬─────┬─────┬─────┐
//    │     │      │      │      │      │      │                          │                │                   │     │     │     │     │
//    ├─────┼──────┼──────┼──────┼──────┼──────┤                          ├────────────────┼───────────────────┼─────┼─────┼─────┼─────┤
//    │     │  q   │  w   │  f   │  p   │  b   │                          │       j        │         l         │  u  │  y  │  '  │     │
//    ├─────┼──────┼──────┼──────┼──────┼──────┤                          ├────────────────┼───────────────────┼─────┼─────┼─────┼─────┤
//    │     │ lgui │ lalt │ lctl │ lsft │ rgui │                          │       m        │         n         │  e  │  i  │  o  │     │
//    ├─────┼──────┼──────┼──────┼──────┼──────┤                          ├────────────────┼───────────────────┼─────┼─────┼─────┼─────┤
//    │     │  z   │  x   │  c   │  d   │  v   │                          │       k        │         h         │  ,  │  .  │  /  │     │
//    └─────┴──────┼──────┼──────┼──────┼──────┼──────┬───────────────────┼────────────────┼───────────────────┼─────┼─────┼─────┴─────┘
//                 │      │      │ lsft │ lsft │ lsft │ LT(_LDR_ENT, ent) │ LT(_SYM, bspc) │ LT(_LDR_DEL, del) │     │     │
//                 └──────┴──────┴──────┴──────┼──────┼───────────────────┼────────────────┼───────────────────┴─────┴─────┘
//                                             │      │                   │                │
//                                             └──────┘                   └────────────────┘
[_REPL] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                                  KC_TRNS           , KC_TRNS              , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                                  KC_J              , KC_L                 , KC_U    , KC_Y    , KC_QUOT , KC_TRNS,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                                  KC_M              , KC_N                 , KC_E    , KC_I    , KC_O    , KC_TRNS,
  KC_TRNS , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                                  KC_K              , KC_H                 , KC_COMM , KC_DOT  , KC_SLSH , KC_TRNS,
                      _______ , _______ , KC_LSFT , KC_LSFT , KC_LSFT , LT(_LDR_ENT, KC_ENT) , LT(_SYM, KC_BSPC) , LT(_LDR_DEL, KC_DEL) , _______ , _______                    ,
                                                              _______ ,                        _______
),

//    ┌─────┬─────┬─────┬─────┬───────────────────┬───────────────┐                        ┌──────┬──────┬──────┬──────┬──────┬─────┐
//    │     │     │     │     │                   │               │                        │      │      │      │      │      │     │
//    ├─────┼─────┼─────┼─────┼───────────────────┼───────────────┤                        ├──────┼──────┼──────┼──────┼──────┼─────┤
//    │     │  q  │  w  │  f  │         p         │       b       │                        │  j   │  l   │  u   │  y   │  '   │     │
//    ├─────┼─────┼─────┼─────┼───────────────────┼───────────────┤                        ├──────┼──────┼──────┼──────┼──────┼─────┤
//    │     │  a  │  r  │  s  │         t         │       g       │                        │ rgui │ lsft │ lctl │ lalt │ lgui │     │
//    ├─────┼─────┼─────┼─────┼───────────────────┼───────────────┤                        ├──────┼──────┼──────┼──────┼──────┼─────┤
//    │     │  z  │  x  │  c  │         d         │       v       │                        │  k   │  h   │  ,   │  .   │  /   │     │
//    └─────┴─────┼─────┼─────┼───────────────────┼───────────────┼─────────────────┬──────┼──────┼──────┼──────┼──────┼──────┴─────┘
//                │     │     │ LT(_LDR_ESC, esc) │ LT(_NAV, spc) │ LT(_MOUSE, tab) │ lsft │ lsft │ lsft │      │      │
//                └─────┴─────┴───────────────────┴───────────────┼─────────────────┼──────┼──────┼──────┴──────┴──────┘
//                                                                │                 │      │      │
//                                                                └─────────────────┘      └──────┘
[_REPR] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS              , KC_TRNS          ,                                KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , KC_Q    , KC_W    , KC_F    , KC_P                 , KC_B             ,                                KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_TRNS,
  KC_TRNS , KC_A    , KC_R    , KC_S    , KC_T                 , KC_G             ,                                KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_TRNS , KC_Z    , KC_X    , KC_C    , KC_D                 , KC_V             ,                                KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_TRNS,
                      _______ , _______ , LT(_LDR_ESC, KC_ESC) , LT(_NAV, KC_SPC) , LT(_MOUSE, KC_TAB) , KC_LSFT , KC_LSFT , KC_LSFT , _______ , _______                    ,
                                                                                    _______            ,           _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_0] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │     │         │      │      │      │      │            │      │      │     │     │     │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_1] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │     │         │      │      │      │      │            │      │      │     │     │     │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_2] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │     │         │      │      │      │      │            │      │      │     │     │     │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_3] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │     │         │      │      │      │      │            │      │      │     │     │     │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_4] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────────┬──────┬──────┬──────┬──────┐            ┌──────┬──────┬─────┬─────┬─────┬─────┐
//    │     │         │      │      │      │      │            │      │      │     │     │     │     │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │ QK_BOOT │  no  │  no  │  no  │  no  │            │  j   │  l   │  u  │  y  │  '  │  ]  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │  lgui   │ lalt │ lctl │ lsft │ rgui │            │  m   │  n   │  e  │  i  │  o  │  ;  │
//    ├─────┼─────────┼──────┼──────┼──────┼──────┤            ├──────┼──────┼─────┼─────┼─────┼─────┤
//    │     │   no    │  no  │  no  │  no  │  no  │            │  k   │  h   │  ,  │  .  │  /  │  )  │
//    └─────┴─────────┼──────┼──────┼──────┼──────┼─────┬──────┼──────┼──────┼─────┼─────┼─────┴─────┘
//                    │      │      │      │      │     │ mstp │ mply │ mute │     │     │
//                    └──────┴──────┴──────┴──────┼─────┼──────┼──────┼──────┴─────┴─────┘
//                                                │     │      │      │
//                                                └─────┘      └──────┘
[_LDR_5] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_TRNS , QK_BOOT , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_J    , KC_L    , KC_U    , KC_Y    , KC_QUOT , KC_RBRC,
  KC_TRNS , KC_LGUI , KC_LALT , KC_LCTL , KC_LSFT , KC_RGUI ,                     KC_M    , KC_N    , KC_E    , KC_I    , KC_O    , KC_SCLN,
  KC_TRNS , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                     KC_K    , KC_H    , KC_COMM , KC_DOT  , KC_SLSH , KC_RPRN,
                      _______ , _______ , _______ , _______ , _______ , KC_MSTP , KC_MPLY , KC_MUTE , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_6] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_7] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_8] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
),

//    ┌─────┬─────┬─────┬─────┬─────┬─────┐           ┌──────┬──────┬──────┬──────┬─────────┬─────┐
//    │     │     │     │     │     │     │           │      │      │      │      │         │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  [  │  q  │  w  │  f  │  p  │  b  │           │  no  │  no  │  no  │  no  │ QK_BOOT │  }  │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  :  │  a  │  r  │  s  │  t  │  g  │           │ rgui │ lsft │ lctl │ lalt │  lgui   │     │
//    ├─────┼─────┼─────┼─────┼─────┼─────┤           ├──────┼──────┼──────┼──────┼─────────┼─────┤
//    │  (  │  z  │  x  │  c  │  d  │  v  │           │  no  │  no  │  no  │  no  │   no    │     │
//    └─────┴─────┼─────┼─────┼─────┼─────┼─────┬─────┼──────┼──────┼──────┼──────┼─────────┴─────┘
//                │     │     │  (  │  )  │  _  │     │      │      │      │      │
//                └─────┴─────┴─────┴─────┼─────┼─────┼──────┼──────┴──────┴──────┘
//                                        │     │     │      │
//                                        └─────┘     └──────┘
[_LDR_9] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
  KC_LBRC , KC_Q    , KC_W    , KC_F    , KC_P    , KC_B    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , QK_BOOT , KC_RCBR,
  KC_COLN , KC_A    , KC_R    , KC_S    , KC_T    , KC_G    ,                     KC_RGUI , KC_LSFT , KC_LCTL , KC_LALT , KC_LGUI , KC_TRNS,
  KC_LPRN , KC_Z    , KC_X    , KC_C    , KC_D    , KC_V    ,                     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
                      _______ , _______ , KC_LPRN , KC_RPRN , KC_UNDS , _______ , _______ , _______ , _______ , _______                    ,
                                                              _______ ,           _______
)
};
// clang-format on

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]  = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_ESC] = {ENCODER_CCW_CW(RGB_VAD, RGB_VAI), ENCODER_CCW_CW(RGB_VAD, RGB_VAI)},
    [_NAV] = {ENCODER_CCW_CW(KC_LEFT, KC_RIGHT), ENCODER_CCW_CW(KC_LEFT, KC_RIGHT)},
    [_MOUSE]  = {ENCODER_CCW_CW(KC_WH_D, KC_WH_U), ENCODER_CCW_CW(KC_WH_D, KC_WH_U)},
    [_LDR_ENT]  = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_SYM] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_DEL] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_REPL] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_REPR] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_0] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_1] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_2] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_3] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_4] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_5] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_6] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_7] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_8] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_LDR_9] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
};
#endif

static bool is_lang_switched = false;
static bool lang_switching_started = false;
int get_ru_sym(int eng_sym);

bool is_non_basic_symbol(uint16_t keycode) {
    switch (keycode) {
        case KC_LCBR: return true;
        case KC_RCBR: return true;
        case KC_COLN: return true;
        case KC_AT: return true;
        case KC_HASH: return true;
        case KC_DLR: return true;
        case KC_CIRC: return true;
        case KC_AMPR: return true;

        case KC_PIPE: return true;

        case KC_GRAVE: return true;
        case KC_TILD: return true;

        case KC_BSLS: return true;

        case KC_LBRC: return true;
        case KC_LPRN: return true;
        case KC_RBRC: return true;
        case KC_SCLN: return true;
        case KC_RPRN: return true;
    }
    return false;
}

void try_detecting_ldr_layer(uint16_t keycode, keyrecord_t *record) {
    if (
        // clang-format off
		!IS_LAYER_ON(_LDR_ESC)
	 && !IS_LAYER_ON(_LDR_ENT)
	 && !IS_LAYER_ON(_LDR_DEL)
	 && !IS_LAYER_ON(_LDR_0)
	 && !IS_LAYER_ON(_LDR_1)
	 && !IS_LAYER_ON(_LDR_2)
	 && !IS_LAYER_ON(_LDR_3)
	 && !IS_LAYER_ON(_LDR_4)
	 && !IS_LAYER_ON(_LDR_5)
	 && !IS_LAYER_ON(_LDR_6)
	 && !IS_LAYER_ON(_LDR_7)
	 && !IS_LAYER_ON(_LDR_8)
	 && !IS_LAYER_ON(_LDR_9)
        // clang-format on
    ) {
        return;
    }

    switch (keycode) {
        case KC_LBRC:
        case KC_Q:
        case KC_W:
        case KC_F:
        case KC_P:
        case KC_B:
        case KC_J:
        case KC_L:
        case KC_U:
        case KC_Y:
        case KC_QUOT:
        case KC_RBRC:
        case KC_COLN:
        case KC_A:
        case KC_R:
        case KC_S:
        case KC_T:
        case KC_G:
        case KC_M:
        case KC_N:
        case KC_E:
        case KC_I:
        case KC_O:
        case KC_SCLN:
        case KC_LPRN:
        case KC_Z:
        case KC_X:
        case KC_C:
        case KC_D:
        case KC_V:
        case KC_K:
        case KC_H:
        case KC_COMM:
        case KC_DOT:
        case KC_SLSH:
        case KC_RPRN:
            break;
        default:
            return;
    }

    if (!record->event.pressed) {
        return;
    }

    const uint8_t saved_mods = get_mods();

    SEND_STRING(SS_LCTL(SS_LALT(SS_LSFT(SS_TAP(X_SPACE)))));

    if (IS_LAYER_ON(_LDR_ESC))
        SEND_STRING(SS_TAP(X_ESC));
    else if (IS_LAYER_ON(_LDR_ENT))
        SEND_STRING(SS_TAP(X_ENT));
    else if (IS_LAYER_ON(_LDR_DEL))
        SEND_STRING(SS_TAP(X_DEL));
    else if (IS_LAYER_ON(_LDR_0))
        SEND_STRING(SS_TAP(X_0));
    else if (IS_LAYER_ON(_LDR_1))
        SEND_STRING(SS_TAP(X_1));
    else if (IS_LAYER_ON(_LDR_2))
        SEND_STRING(SS_TAP(X_2));
    else if (IS_LAYER_ON(_LDR_3))
        SEND_STRING(SS_TAP(X_3));
    else if (IS_LAYER_ON(_LDR_4))
        SEND_STRING(SS_TAP(X_4));
    else if (IS_LAYER_ON(_LDR_5))
        SEND_STRING(SS_TAP(X_5));
    else if (IS_LAYER_ON(_LDR_6))
        SEND_STRING(SS_TAP(X_6));
    else if (IS_LAYER_ON(_LDR_7))
        SEND_STRING(SS_TAP(X_7));
    else if (IS_LAYER_ON(_LDR_8))
        SEND_STRING(SS_TAP(X_8));
    else if (IS_LAYER_ON(_LDR_9))
        SEND_STRING(SS_TAP(X_9));

    // Re-press held mods AFTER the layer number so it arrives clean.
    // Don't unregister — let the physical key release handle it,
    // so the key that passes through process_record_user has the mods.
    if (saved_mods & MOD_MASK_SHIFT) register_code(KC_LSFT);
    if (saved_mods & MOD_MASK_CTRL) register_code(KC_LCTL);
    if (saved_mods & MOD_MASK_ALT) register_code(KC_LALT);
}

bool try_detecting_send_string_keycode(uint16_t keycode, keyrecord_t *record)
{
    if (!IS_LAYER_ON(_MOUSE) || !record->event.pressed) {
        return false;
    }

    if (keycode == KC_7) {
        SEND_STRING("KC_7 Hello, world!");
        return true;
    }

    if (keycode == KC_8) {
        SEND_STRING("KC_8 Hello, world!");
        return true;
    }

    return false;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {

    if (try_detecting_send_string_keycode(keycode, record)) {
        return false; // Skip further processing of this key
    }

    try_detecting_ldr_layer(keycode, record);

    const bool is_shift_on = (get_mods() | get_oneshot_mods()) & MOD_MASK_SHIFT;
    const bool is_ctrl_on = (get_mods() | get_oneshot_mods()) & MOD_MASK_CTRL;
    const bool is_alt_on = (get_mods() | get_oneshot_mods()) & MOD_MASK_ALT;
    const bool is_gui_on = (get_mods() | get_oneshot_mods()) & MOD_MASK_GUI;

    const bool switch_lang = record->event.pressed && keycode == LT(_SYM,KC_BSPC) && record->tap.count
        && is_shift_on && !is_ctrl_on && !is_alt_on && !is_gui_on;

    if (switch_lang) {
        if (lang_switching_started) { return false; }
        is_lang_switched = !is_lang_switched;
        tap_code16(KC_RSFT);
        return false; // Skip further processing of this key
    } else if (is_lang_switched && record->event.pressed &&
                (record->tap.count || IS_BASIC_KEYCODE(keycode) ||
                is_non_basic_symbol(keycode))) {

        if (is_ctrl_on || is_alt_on || is_gui_on) return true;

        int ru_key = get_ru_sym(keycode);
        if (!ru_key) return true;
        tap_code16(ru_key);
        return false; // Skip further processing of this key
    }

    return true; // Process other keycodes normally
}

int get_ru_sym(int eng_sym) {
    const bool is_shift_on = (get_mods() | get_oneshot_mods()) & MOD_MASK_SHIFT;

    switch (eng_sym) {
        case KC_Q: return RU_TSE;
        case KC_W: return RU_KA;
        case KC_F: return RU_EL;
        case LT(_REPL, KC_P): return RU_BE;
        case KC_P: return RU_BE;
        case KC_B: return RU_SHTI;
        case KC_J: return RU_HARD;
        case LT(_REPR, KC_L): return RU_YERU;
        case KC_L: return RU_YERU;
        case KC_U: return RU_YA;
        case KC_Y: return RU_E;
        case KC_QUOTE: return RU_EF;
        case LGUI_T(KC_A): return RU_ZE;
        case KC_A: return RU_ZE;
        case LALT_T(KC_R): return RU_VE;
        case KC_R: return RU_VE;
        case LCTL_T(KC_S): return RU_EN;
        case KC_S: return RU_EN;
        case LSFT_T(KC_T): return RU_TE;
        case KC_T: return RU_TE;
        case RGUI_T(KC_G): return RU_DE;
        case KC_G: return RU_DE;
        case RGUI_T(KC_M): return RU_I;
        case KC_M: return RU_I;
        case LSFT_T(KC_N): return RU_A;
        case KC_N: return RU_A;
        case LCTL_T(KC_E): return RU_O;
        case KC_E: return RU_O;
        case LALT_T(KC_I): return RU_IE;
        case KC_I: return RU_IE;
        case LGUI_T(KC_O): return RU_ES;
        case KC_O: return RU_ES;
        case KC_Z: return RU_HA;
        case KC_X: return RU_PE;
        case KC_C: return RU_ER;
        case KC_D: return RU_EM;
        case KC_V: return RU_GHE;
        case KC_K: return RU_YO;
        case KC_H: return RU_SOFT;
        case KC_COMMA: return RU_U;
        case KC_DOT: return IS_LAYER_ON(_SYM) ? (is_shift_on ? RU_LPRN : RU_DOT) : RU_YU;
        case KC_SLSH: return RU_SHA;

        case KC_LBRC: return IS_LAYER_ON(_BASE) ? RU_SHCH : is_shift_on ? S(RALT(KC_LPRN)) : RALT(KC_GRV);
        case KC_RBRC: return IS_LAYER_ON(_BASE) ? (is_shift_on ? S(RALT(KC_DOT)) : RU_DOT) : is_shift_on ? S(RALT(KC_RPRN)) : S(RALT(KC_GRV));

        case KC_LCBR: return S(RALT(KC_LPRN));
        case KC_RCBR: return S(RALT(KC_RPRN));

        case KC_SCLN: return IS_LAYER_ON(_BASE) ? (is_shift_on ? S(RALT(KC_COMM)) : RU_COMM) : RU_SCLN;
        case KC_COLN: return IS_LAYER_ON(_BASE) ? RU_CHE : RU_COLN;

        case KC_AT: return RALT(KC_2);
        case KC_HASH: return RALT(KC_3);
        case KC_DLR: return RALT(KC_4);
        case KC_CIRC: return RALT(KC_6);
        case KC_AMPR: return RALT(KC_7);

        case KC_BSLS: return is_shift_on ? S(RALT(KC_PIPE)) : KC_BSLS;
        case KC_PIPE: return S(RALT(KC_PIPE));

        case KC_GRAVE: return is_shift_on ? RU_DQUO : RALT(KC_O);
        case KC_TILD: return RU_DQUO;

        case KC_LPRN: return IS_LAYER_ON(_BASE) ? RU_ZHE : KC_LPRN;
        case KC_RPRN: return IS_LAYER_ON(_BASE) ? (is_shift_on ? RU_QUES : RU_SLSH) : KC_RPRN;
    }
    return KC_NO;
}

#define ko_make_ru_sft_num(num) \
((const key_override_t){                                                                \
  .trigger_mods      = MOD_MASK_SHIFT,\
  .layers            = ~_SYM,\
  .suppressed_mods   = MOD_MASK_SHIFT,\
  .options           = ko_options_default,\
  .negative_mod_mask = 0,\
  .custom_action     = NULL,\
  .context           = NULL,\
  .trigger           = num,\
  .replacement       = RALT(num),\
  .enabled           = &is_lang_switched\
})

const key_override_t capsword_key_override = ko_make_basic(MOD_MASK_SHIFT, CW_TOGG, KC_CAPS);

const key_override_t ru_sft_2 = ko_make_ru_sft_num(KC_2);
const key_override_t ru_sft_3 = ko_make_ru_sft_num(KC_3);
const key_override_t ru_sft_4 = ko_make_ru_sft_num(KC_4);
const key_override_t ru_sft_6 = ko_make_ru_sft_num(KC_6);
const key_override_t ru_sft_7 = ko_make_ru_sft_num(KC_7);

const key_override_t *key_overrides[] = (const key_override_t *[]){
  &capsword_key_override,
  &ru_sft_2, &ru_sft_2, &ru_sft_3, &ru_sft_4, &ru_sft_6, &ru_sft_7,
  NULL
};
