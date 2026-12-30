# Standard 24-Hour Clock · model

[Reference manual, reconstruction and verification (PDF)](GUIDE.pdf)

Twenty-four-hour notation labels the civil day continuously from midnight. It avoids the ambiguity of an unqualified hour in twelve-hour notation. Its use for civil schedules differs from astronomical conventions in which the day can start at noon.

Use the local phase P. Divide by one million, dropping the remainder, to get s. Compute h=floor(s/3600), m=floor(s/60) mod 60 and second=s mod 60. The visible unit is 60000000 microseconds in ordinary mode or 1000000 in fine mode. The inverse gives an interval beginning at 3600h+60m+second on the selected local day.
