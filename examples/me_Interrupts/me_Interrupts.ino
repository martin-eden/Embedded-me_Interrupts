// [me_Interrupts] test

/*
  Author: Martin Eden
  Last mod.: 2025-10-10
*/

#include <me_Interrupts.h>

// Dummy interrupt handler
void TestHandler_I() {}

void RunTest()
{
  me_Interrupts::On_Counter3_ReachedMarkA = TestHandler_I;
}

void setup()
{
  RunTest();
}

void loop() {}

/*
  2025-09-23
*/
