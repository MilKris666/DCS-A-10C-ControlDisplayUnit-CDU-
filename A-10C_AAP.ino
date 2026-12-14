// ============================================================
// DCS A-10C / A-10C II AAP Panel
//
// by MilKris 
// 
// Auxiliary Avionics Panel (AAP)
// Arduino Nano - ATmega328P
// ============================================================

#define DCSBIOS_DEFAULT_SERIAL
#include <DcsBios.h>

// ============================================================
// POWER SWITCHES
// ============================================================

// CDU Power
DcsBios::Switch2Pos aapCdupwr("AAP_CDUPWR", 2);

// EGI Power
DcsBios::Switch2Pos aapEgipwr("AAP_EGIPWR", 3);


// ============================================================
// PAGE SELECTOR
// ============================================================

// D4 - OTHER
// D5 - POSITION
// D6 - STEER
// D7 - WAYPT

const byte aapPagePins[4] = {4, 5, 6, 7};
DcsBios::SwitchMultiPos aapPage("AAP_PAGE", aapPagePins, 4);


// ============================================================
// STEERPOINT TOGGLE SWITCH
// ============================================================

// Momentary (ON)-OFF-(ON)
// D8 - Position 0
// D9 - Position 2
// Center position - Both contacts open

DcsBios::Switch3Pos aapSteer("AAP_STEER", 8, 9);


// ============================================================
// STEERPOINT SELECTOR
// ============================================================

// D10 - FLTPLAN
// D11 - MARK
// D12 - MISSION

const byte aapSteerptPins[3] = {10, 11, 12};
DcsBios::SwitchMultiPos aapSteerpt("AAP_STEERPT", aapSteerptPins, 3);


// ============================================================
// SETUP
// ============================================================

void setup() {
  DcsBios::setup();
}


// ============================================================
// MAIN LOOP
// ============================================================

void loop() {
  DcsBios::loop();
}