## What

(2025-09, 2026-02)

ATmega328. Module dispatches hardware interrupts to named function
pointers. Also provides fancy way to disable interrupts for block of
code.

## Code

* [Interface][Interface]
* [Implementation][Implementation]
* [Example][Example]

## Requirements

  * arduino-cli
  * bash

## Install/remove

Originally this module had zero dependencies. But now it uses
`[me_BaseTypes]` for more pleasant type names.

So go and clone [GetLibs][GetLibs] and run it's code to
get all my framework just for one additional file.

## See also

* [My other embedded C++ libraries][Embedded]
* [My other repositories][Repos]

[Interface]: src/me_Interrupts.h
[Implementation]: src/me_Interrupts.cpp
[Example]: examples/me_Interrupts/me_Interrupts.ino

[GetLibs]: https://github.com/martin-eden/Embedded-Framework-GetLibs

[Embedded]: https://github.com/martin-eden/Embedded_Crafts/tree/master/Parts
[Repos]: https://github.com/martin-eden/contents
