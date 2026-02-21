// Disable and then restore interrupt events

/*
  Author: Martin Eden
  Last mod.: 2026-02-21
*/

#include <me_Interrupts.h>

#include <me_BaseTypes.h>

using namespace me_Interrupts;

/*
  Interrupts Disabler is fancy implementation of

    OrigSreg = SREG
    cli()
    ...
    SREG = OrigSreg

  as class.

  Original state capturing and disabling occurs in constructor.
  Restoring state occurs in destructor.
*/

// Status byte aka SREG
struct TStatus
{
  TBool Carry: 1; // 0
  TBool Zero: 1; // 1
  TBool Negative: 1; // 2
  TBool Overflow: 1; // 3
  TBool Sign: 1; // 4
  TBool HalfCarry: 1; // 5
  TBool Bit: 1; // 6
  TBool Interrupts: 1; // 7
};

volatile TStatus * Status = (TStatus *) 95;

/*
  Start of scope

  Capture interrupts state and disable interrupts.
*/
TInterruptsDisabler::TInterruptsDisabler()
{
  OrigInterrupts = Status->Interrupts;
  Disable();
}

/*
  End of scope

  Restore state.
*/
TInterruptsDisabler::~TInterruptsDisabler()
{
  Restore();
}

/*
  Disable interrupts handling
*/
void TInterruptsDisabler::Disable()
{
  Status->Interrupts = false;
}

/*
  Restore interrupts flag
*/
void TInterruptsDisabler::Restore()
{
  Status->Interrupts = OrigInterrupts;
}

/*
  2026-02-21
*/
