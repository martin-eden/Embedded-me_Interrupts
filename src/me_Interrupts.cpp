// Variable hardware interrupt handlers

/*
  Author: Martin Eden
  Last mod.: 2026-02-21
*/

#include <me_Interrupts.h>

using namespace me_Interrupts;

static void DoNothing() {}

TInterruptHandler me_Interrupts::On_Counter3_ReachedMarkA = DoNothing;
TInterruptHandler me_Interrupts::On_Counter3_ReachedHardLimit = DoNothing;
TInterruptHandler me_Interrupts::On_Counter2_CapturedEvent = DoNothing;
TInterruptHandler me_Interrupts::On_Counter2_ReachedMarkA = DoNothing;

// Counter 3 reached mark A
void __vector_7()
{
  On_Counter3_ReachedMarkA();
}

// Counter 3 reached hard limit
void __vector_9()
{
  On_Counter3_ReachedHardLimit();
}

// Counter 2 captured event (on pin 8)
void __vector_10()
{
  On_Counter2_CapturedEvent();
}

// Counter 2 reached mark A
void __vector_11()
{
  On_Counter2_ReachedMarkA();
}

/*
  2025-09-23
  2025-11-21
  2025-11-29
*/
