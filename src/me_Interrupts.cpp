// Bindings for used interrupt handlers

/*
  Author: Martin Eden
  Last mod.: 2025-10-10
*/

#include <me_Interrupts.h>

using namespace me_Interrupts;

void DoNothing() {}

TInterruptHandler me_Interrupts::On_Counter3_ReachedMarkA = DoNothing;
TInterruptHandler me_Interrupts::On_Counter2_CapturedEvent = DoNothing;

// Counter 3 reached mark A
void __vector_7()
{
  On_Counter3_ReachedMarkA();
}

// Counter 2 captured event (on pin 8)
void __vector_10()
{
  On_Counter2_CapturedEvent();
}

/*
  2025-09-23
*/
