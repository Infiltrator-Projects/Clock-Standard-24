# Reading the Standard 24-Hour Clock

Hours are 00 through 23, minutes and seconds 00 through 59. Midnight rolls from 23:59:59 to 00:00:00. Each field is displayed using two digits.

Noon is 12:00:00. 6:45:09 PM is 18:45:09. With seconds hidden the latter is 18:45. Vertical presentation uses line breaks between fields.

## Calculation

The clock obtains the local civil-day phase, floors it to an ordinary second, and divides by 3600 for the hour, by 60 modulo 60 for minutes, and modulo 60 for seconds. It schedules the next second or minute boundary with upward millisecond rounding. Numeric output is independent of the locale argument.

## Limits

The host supplies the civil offset. The clock always uses two ASCII digits for each field, independent of language. It does not consult a time-zone database.

## Background

The modern 24-hour convention provides unambiguous daily time notation, widely used in transport, computing and civil schedules.

The model is implemented in [clock.hpp](../src/clock.hpp) and checked separately in [reference.hpp](../tests/reference.hpp).
