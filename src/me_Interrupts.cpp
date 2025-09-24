// Bindings for used interrupt handlers

/*
  Author: Martin Eden
  Last mod.: 2025-09-23
*/

#include <me_Interrupts.h>

using namespace me_Interrupts;

void DoNothing() {}

TInterruptHandler me_Interrupts::On_Counter2_CapturedEvent = DoNothing;
TInterruptHandler me_Interrupts::On_Counter2_ReachedMarkA = DoNothing;

// TIMER1_CAPT - Counter 2 captured event (on pin 8)
void __vector_10()
{
  On_Counter2_CapturedEvent();
}

// TIMER1_COMPA - Counter 2 reached mark A
void __vector_11()
{
  On_Counter2_ReachedMarkA();
}

/*
  2025-09-23
*/
