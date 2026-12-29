# How the clock works

The [entry points](../src/provider.cpp) expose immutable metadata and two callbacks. The provider validates input before calculating a reading. The [formatter](../src/format.hpp) measures the UTF-8 bytes before committing any output. A buffer needs the entire label plus its final zero byte. Failed calls preserve the previous buffer and length.

[Clock rules](../src/clock.hpp) select the next visible transition from the supplied instant. Timers are positive integral milliseconds. All evaluation state is private to the call. There is no heap, file access, global locale or background polling thread.

The clock obtains the local civil-day phase, floors it to an ordinary second, and divides by 3600 for the hour, by 60 modulo 60 for minutes, and modulo 60 for seconds. It schedules the next second or minute boundary with upward millisecond rounding. Numeric output is independent of the locale argument.

[The ABI check](../tools/check-elf.sh) fails the build on unexpected exports, imports, shared libraries or startup hooks. The final Debian payload is extracted and tested again.
