// [me_Interrupts] test

/*
  Author: Martin Eden
  Last mod.: 2026-02-21
*/

#include <me_Interrupts.h>

#include <me_BaseTypes.h>
#include <me_Console.h>

// Dummy interrupt handler
void TestHandler_I() {}

void RunTest_CustomHander()
{
  me_Interrupts::On_Counter3_ReachedMarkA = TestHandler_I;
}

void RunTest_InterruptsDisabler()
{
  Console.Print("Interrupts here");

  {
    me_Interrupts::TInterruptsDisabler NoInts;
    Console.Print("No interrupts here");
  }

  Console.Print("Interrupts restored here");
}

void setup()
{
  Console.Init();

  RunTest_CustomHander();
  RunTest_InterruptsDisabler();
}

void loop() {}

/*
  2025-09-23
  2026-02-21
*/
