// ============================================================
// DCS A-10C / A-10C II CDU
//
// by MilKris  
//
// ONLY WORKS WITH ARDUINO MEGA 2560
// Pushbuttons: connect each input to GND through its switch. Rockers: connect the common terminal to GND.
// D0/D1: USB-Serial. A13-A15: available.
// ============================================================

#define DCSBIOS_IRQ_SERIAL
#include "DcsBios.h"

// Left LSKs, top to bottom
DcsBios::Switch2Pos cduLsk3l("CDU_LSK_3L", 2);
DcsBios::Switch2Pos cduLsk5l("CDU_LSK_5L", 3);
DcsBios::Switch2Pos cduLsk7l("CDU_LSK_7L", 4);
DcsBios::Switch2Pos cduLsk9l("CDU_LSK_9L", 5);

// Right LSKs, top to bottom
DcsBios::Switch2Pos cduLsk3r("CDU_LSK_3R", 6);
DcsBios::Switch2Pos cduLsk5r("CDU_LSK_5R", 7);
DcsBios::Switch2Pos cduLsk7r("CDU_LSK_7R", 8);
DcsBios::Switch2Pos cduLsk9r("CDU_LSK_9R", 9);

// Function keys, left to right
DcsBios::Switch2Pos cduSys("CDU_SYS", 10);
DcsBios::Switch2Pos cduNav("CDU_NAV", 11);
DcsBios::Switch2Pos cduWp("CDU_WP", 12);
DcsBios::Switch2Pos cduOset("CDU_OSET", 13);
DcsBios::Switch2Pos cduFpm("CDU_FPM", 14);
DcsBios::Switch2Pos cduPrev("CDU_PREV", 15);

// Keypad, row 1
DcsBios::Switch2Pos cdu1("CDU_1", 16);
DcsBios::Switch2Pos cdu2("CDU_2", 17);
DcsBios::Switch2Pos cdu3("CDU_3", 18);
DcsBios::Switch2Pos cduA("CDU_A", 19);
DcsBios::Switch2Pos cduB("CDU_B", 20);
DcsBios::Switch2Pos cduC("CDU_C", 21);
DcsBios::Switch2Pos cduD("CDU_D", 22);
DcsBios::Switch2Pos cduE("CDU_E", 23);
DcsBios::Switch2Pos cduF("CDU_F", 24);

// Keypad, row 2
DcsBios::Switch2Pos cdu4("CDU_4", 25);
DcsBios::Switch2Pos cdu5("CDU_5", 26);
DcsBios::Switch2Pos cdu6("CDU_6", 27);
DcsBios::Switch2Pos cduG("CDU_G", 28);
DcsBios::Switch2Pos cduH("CDU_H", 29);
DcsBios::Switch2Pos cduI("CDU_I", 30);
DcsBios::Switch2Pos cduJ("CDU_J", 31);
DcsBios::Switch2Pos cduK("CDU_K", 32);
DcsBios::Switch2Pos cduL("CDU_L", 33);

// Keypad, row 3
DcsBios::Switch2Pos cdu7("CDU_7", 34);
DcsBios::Switch2Pos cdu8("CDU_8", 35);
DcsBios::Switch2Pos cdu9("CDU_9", 36);
DcsBios::Switch2Pos cduM("CDU_M", 37);
DcsBios::Switch2Pos cduN("CDU_N", 38);
DcsBios::Switch2Pos cduO("CDU_O", 39);
DcsBios::Switch2Pos cduP("CDU_P", 40);
DcsBios::Switch2Pos cduQ("CDU_Q", 41);
DcsBios::Switch2Pos cduR("CDU_R", 42);

// Keypad, row 4
DcsBios::Switch2Pos cduPoint("CDU_POINT", 43);
DcsBios::Switch2Pos cdu0("CDU_0", 44);
DcsBios::Switch2Pos cduSlash("CDU_SLASH", 45);
DcsBios::Switch2Pos cduS("CDU_S", 46);
DcsBios::Switch2Pos cduT("CDU_T", 47);
DcsBios::Switch2Pos cduU("CDU_U", 48);
DcsBios::Switch2Pos cduV("CDU_V", 49);
DcsBios::Switch2Pos cduW("CDU_W", 50);
DcsBios::Switch2Pos cduX("CDU_X", 51);

// Lower key rows
DcsBios::Switch2Pos cduBck("CDU_BCK", 52);
DcsBios::Switch2Pos cduSpc("CDU_SPC", 53);
DcsBios::Switch2Pos cduY("CDU_Y", A0);
DcsBios::Switch2Pos cduZ("CDU_Z", A1);
DcsBios::Switch2Pos cduMk("CDU_MK", A2);
DcsBios::Switch2Pos cduClr("CDU_CLR", A3);
DcsBios::Switch2Pos cduFa("CDU_FA", A4);

// Rockers: first pin = position 0, second pin = position 2.
DcsBios::Switch3Pos cduBrt("CDU_BRT", A5, A6);  // DIM / BRT
DcsBios::Switch3Pos cduPg("CDU_PG", A7, A8);  // Page down / page up
DcsBios::Switch3Pos cduData("CDU_DATA", A9, A10);  // Minus / plus
DcsBios::Switch3Pos cduScroll("CDU_SCROLL", A11, A12);  // Waypoint name scrolling, unlabeled rocker

void setup() {
  DcsBios::setup();
}

void loop() {
  DcsBios::loop();
}
