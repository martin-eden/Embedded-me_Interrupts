// Hardware interrupts management

/*
  Author: Martin Eden
  Last mod.: 2026-02-21
*/

/*
  Using this module may break coexistence with Arduino framework
*/

/*
  Interrupt table is array of addresses. When interrupt (hardware event)
  happens, execution jumps to address in that array. (Index is interrupt
  type.). Instruction at that address is typically JMP to interrupt
  handler routine.

  Interrupt table typically located at address 0 in program memory.
*/

/*
  In GNU AVR C dialect interrupt handlers are described as

    extern "C" void __vector_11() __attribute__((signal, used));

  So only one such function can be in source files.
*/

/*
  This module is created to have one source file where
  all possible interrupts are listed and used interrupt
  handlers are declared.
*/

/*
  See <avr/interrupt.h> for real trashy low-level code
*/

/*
  Arduino framework defines wrapping handler for some interrupts.
  It uses RAM array of function pointers to call real handler.
  This allows you to change specific interrupt handler at runtime via
  attachInterrupt(). But it consumes RAM and increases reaction time.

  See <Winterrupts.c> for that. (Ton of dirty #define and #ifdef.)

  Here we're doing something similar.

  But we're not using array, we're using named function pointers.
*/

#pragma once

#include <me_BaseTypes.h>

namespace me_Interrupts
{
  // Interrupt handler function pointer
  typedef void (*TInterruptHandler)();

  extern TInterruptHandler On_Counter3_ReachedMarkA;
  extern TInterruptHandler On_Counter3_ReachedHardLimit;
  extern TInterruptHandler On_Counter2_CapturedEvent;
  extern TInterruptHandler On_Counter2_ReachedMarkA;

  // Fancy class to disable interrupts under it's scope
  class TInterruptsDisabler
  {
    public:
      TInterruptsDisabler();
      ~TInterruptsDisabler();

      // Additional explicit methods for tricky use cases
      void Disable();
      void Restore();

    private:
      TBool OrigInterrupts;
  };
}

/*
  Function comments mention interrupt names from ATmega328 datasheet
*/

// RESET
// extern "C" void __vector_0() __attribute__((signal, used));

// INT0
// extern "C" void __vector_1() __attribute__((signal, used));

// INT1
// extern "C" void __vector_2() __attribute__((signal, used));

// PCINT0
// extern "C" void __vector_3() __attribute__((signal, used));

// PCINT1
// extern "C" void __vector_4() __attribute__((signal, used));

// PCINT2
// extern "C" void __vector_5() __attribute__((signal, used));

// WDT
// extern "C" void __vector_6() __attribute__((signal, used));

// TIMER2_COMPA - Counter 3 reached mark A
extern "C" void __vector_7() __attribute__((signal, used));

// TIMER2_COMPB - Counter 3 reached mark B
// extern "C" void __vector_8() __attribute__((signal, used));

// TIMER2_OVF - Counter 3 reached hard limit
extern "C" void __vector_9() __attribute__((signal, used));

// TIMER1_CAPT - Counter 2 captured event (on pin 8)
extern "C" void __vector_10() __attribute__((signal, used));

// TIMER1_COMPA - Counter 2 reached mark A
extern "C" void __vector_11() __attribute__((signal, used));

// TIMER1_COMPB
// extern "C" void __vector_12() __attribute__((signal, used));

// TIMER1_OVF
// extern "C" void __vector_13() __attribute__((signal, used));

// TIMER0_COMPA
// extern "C" void __vector_14() __attribute__((signal, used));

// TIMER0_COMPB
// extern "C" void __vector_15() __attribute__((signal, used));

// TIMER0_OVF
// extern "C" void __vector_16() __attribute__((signal, used));

// SPI STC
// extern "C" void __vector_17() __attribute__((signal, used));

// USART_RX
// extern "C" void __vector_18() __attribute__((signal, used));

// USART_UDRE
// extern "C" void __vector_19() __attribute__((signal, used));

// USART_TX
// extern "C" void __vector_20() __attribute__((signal, used));

// ADC
// extern "C" void __vector_21() __attribute__((signal, used));

// EE READY
// extern "C" void __vector_22() __attribute__((signal, used));

// ANALOG COMP
// extern "C" void __vector_23() __attribute__((signal, used));

// TWI
// extern "C" void __vector_24() __attribute__((signal, used));

// SPM READY
// extern "C" void __vector_25() __attribute__((signal, used));

/*
  2025 # # #
  2026-02-21
*/
