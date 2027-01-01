# Standard 24-Hour Clock — history and practice

[Reference manual](GUIDE.pdf) · [Calculation model](MODEL.md) · [Validation](VALIDATION.md)

- [The twenty-four-hour day](#article-38)
- [The Sun on the dial](#article-35)
- [Local mean solar time](#article-36)
- [Twelve hours, twice](#article-47)

<a id="article-38"></a>

## The twenty-four-hour day

> A single sequence from 00 to 23 allows an evening train and a morning train to occupy different positions on a timetable. It does not tell the traveller which town’s clock governs the line. The history of the twenty-four-hour display and that of standard time meet at the station.

| Date or term | Context |
|---|---|
| Ancient antecedents | The division of daylight and night into twelve parts each supplied an enduring numerical framework. Those hours could change length with the seasons. A modern day of equal hours reflects a further choice. |
| 1840 | Railway time in Britain supplied a common meridian along a route. A timetable could still use two twelve-hour sequences while every station agreed on the time. |
| 1876 | The Smithsonian account of Sandford Fleming’s pocketwatch connects a missed train in Ireland with his interest in replacing ambiguous morning and evening labels. He extended the idea to a wider scheme of world times. |
| 1884 | The international choice of Greenwich as prime meridian provided a geographic reference. Each administration still decided how to label hours for public use. |
| Modern interchange | Standards describe the spelling of times. Aviation publications can additionally prescribe UTC, supplying a common reference for a network that crosses national borders. |

### What a railway problem became

A passenger may need a departure in local time. A dispatcher comparing distant locations may want one network time. Both can use 24-hour notation and still produce different numbers for the same departure. Reading 18:20 rather than 6:20 PM removes one ambiguity. A date and offset are still required to identify the event.

### The boundary between two dates

| Date or term | Context |
|---|---|
| 00:00 | This edition begins the new day at zero. Seconds and minutes also return to zero. |
| 12:00 | Twelve hours have elapsed. The hour field continues to 13 as the afternoon begins. |
| 23:59:59 | The last whole second of the nominal day in fine mode. The following instant on the next whole second belongs to another date. |
| 24:00 | Some interchange conventions allow an end-of-day expression for the following midnight. The applicable edition of the specification matters. This clock displays 00 on the new day. |

### Two identical departure times

Consider a location whose offset falls from +11 to +10 at a seasonal change. Two UTC readings an hour apart can both display 02:30 on the same date. With the earlier offset the corresponding UTC time is 15:30 the previous day. With the later one it is 16:30. A display using two digits for each field is unambiguous about afternoon versus morning but silent about which occurrence is meant. New South Wales records the separate wartime and later histories of such seasonal policies.

### Wall time in an archive

An international aviation notice explicitly using UTC, a museum label for a local clock and a household schedule can all use four digits. Record the stated scale, the locality and the publication date. The provider applies the caller’s offset and prints ASCII digits. It does not infer a zone from the language or determine historical daylight saving. A regional preference for a particular display belongs in the presenting application.

<a id="article-35"></a>

## The Sun on the dial

Related system · [Clock-Solar](https://github.com/Infiltrator-Projects/Clock-Solar/blob/main/docs/GUIDE.pdf)

> A sundial can disagree with a good clock at its own longitude and still be right. The Sun’s apparent passage across the sky changes speed over the year. For much of the history of portable clocks the question was how to set the clock by the dial.

| Date or term | Context |
|---|---|
| Ancient Egypt | Shadow instruments divided daylight. Tables of stars and water clocks offered ways to mark the hours of darkness. The division of a seasonally varying span differs from the equal hours indicated here. |
| Roman world | Portable dials brought the geometry of place into travel. A dial designed for a particular latitude could give misleading readings elsewhere. Surviving examples show different responses to this problem. |
| Early seventeenth century | Hans Troschel’s folding dial from Nuremberg included a string gnomon adjustable for several latitudes. Its physical settings encode decisions that a modern user often expects a device to make automatically. |
| 1716 | A longcase clock acquired for Greenwich’s Royal Hospital for Seamen put an indication of the equation of time beside separate measurements of mean and sidereal time. |
| Nineteenth century | Railways and electrical time distribution made a shared reference increasingly important. The Sun remained local even where the station clock did not. |

### Two reasons for an uneven year

Earth’s orbit is elliptical. Its orbital motion varies, so the apparent Sun progresses along its annual path at a changing rate. That path is also tilted relative to the celestial equator. Projecting equal steps along it onto the equator gives unequal increments of right ascension. The two effects combine, sometimes reinforcing and sometimes partly cancelling one another.

### From a shadow to civil time

| Date or term | Context |
|---|---|
| Apparent noon | The Sun crosses the local meridian at upper transit. A correctly aligned equal-hour sundial reads twelve. The shortest shadow is a useful field indication, subject to the instrument and conditions. |
| Mean noon | A fictitious uniformly moving Sun defines a more even reference. This chapter uses apparent minus mean as the equation of time. An almanac giving the amount to add to a dial may use the opposite sign. |
| Zone noon | A civil authority sets the offset. The central meridian of that offset can be many degrees away, and the community can advance clocks in summer. |

### An Australian example

Take a site at 145° east and a fixed civil offset of UTC+10. Its mean solar time is twenty minutes behind the zone clock. Suppose the day’s equation of time is +12 minutes. At 12:00 civil time the dial reads approximately 11:52. Local apparent noon arrives near 12:08. With the civil clock advanced by a further hour, the same transit would be labelled about 13:08. These are illustrative inputs, not a prediction for a named date.

### What the clock can reproduce

The displayed time uses longitude and an approximation to solar motion. Latitude matters to the shape of the dial, which side of it receives light, the height of the Sun and the duration of daylight. It does not enter this longitude-based phase directly. The clock can therefore give a value at night or during polar darkness when a physical shadow would provide none. To reconstruct a historic instrument also record the direction of its plane, the gnomon angle, any seasonal hour curves and its intended latitude.

<a id="article-36"></a>

## Local mean solar time

Related system · [Clock-Mean-Solar](https://github.com/Infiltrator-Projects/Clock-Mean-Solar/blob/main/docs/GUIDE.pdf)

> Before a railway or telegraph connected two towns, their clocks could differ systematically by a few minutes and serve both towns perfectly well. Each was keeping a mean day at its own meridian. The difference became a problem when the journey between them was itself timed.

| Date or term | Context |
|---|---|
| Early mechanical practice | Regulating a clock against a sundial required allowance for the changing relationship between actual and mean Sun. The construction of better clocks made that seasonal difference easier to see. |
| 1716 | The Greenwich double longcase clock displayed mean solar and sidereal time as well as a correction for the apparent Sun. The instrument provided several answers to what seemed like one question. |
| 1833 | The Greenwich time ball gave ships on the Thames a visible reference against which to compare a chronometer. A navigator could carry a reference meridian’s time away from the port. |
| 1840 | The Great Western Railway instructed its network to use London time. A timetable could now refer to one clock convention along the line. |
| 1852 | The Shepherd system at Greenwich enabled electrical distribution of a reference time. It changed the practical scale at which clocks could agree. |

### Longitude expressed in minutes

A complete turn occupies 360 degrees and a mean solar day has 1,440 minutes. Every degree east adds four minutes. A difference of fifteen minutes of arc adds one minute of time. The shared word minute is a common source of transcription errors. Always retain the angular unit and whether longitude is measured east or west.

### South Australia changed its clocks twice

| Date or term | Context |
|---|---|
| Before standard time | Adelaide’s General Post Office clock offered a local reference. A neighbouring town to the east reached its own mean noon earlier. |
| 1 February 1895 | Clocks in Adelaide moved back about fourteen and a half minutes to a standard nine hours ahead of Greenwich. The border timetable acquired a different relationship to local noon. |
| 1 May 1899 | Clocks moved forward thirty minutes to nine and a half hours ahead of Greenwich. The city had stayed in the same place. Its new civil time represented a different meridian. |

### Recovering the difference

Use 138.6° east as a rounded longitude for an example in Adelaide. Multiply by four to obtain 554.4 minutes, or 9 h 14 min 24 s. Under UTC+09:00 the mean solar clock leads the civil one by 14 min 24 s. Under UTC+09:30 the same clock trails by 15 min 36 s. The sign has changed without a change in the sky. The exact figure for a historical clock would require its actual site and an appropriate time reference.

### Mean time today

The modern Earth-rotation quantity UT1 is close in purpose to mean solar time at Greenwich. UTC follows atomic time with adjustments to keep it close to Earth rotation. The provider forms a longitude correction on a UTC-like coordinate and has no supplied UT1 correction. It cannot recover a nineteenth-century observatory’s realised time to fractions of a second.

When a railway timetable, ship’s log and household diary disagree, first establish whether each entry names local mean, apparent solar, port or railway time. A longitude correction cannot remove a seasonal sundial correction or a politically chosen summer hour.

<a id="article-47"></a>

## Twelve hours, twice

Related system · [Clock-Standard-12](https://github.com/Infiltrator-Projects/Clock-Standard-12/blob/main/docs/GUIDE.pdf)

> At the instant when both hands point to twelve, an ordinary unmarked clock face cannot tell you whether lunch is due or a new date has started. The convention succeeds because people supply context from daylight, routine, speech and written day-period markers.

| Date or term | Context |
|---|---|
| Ancient divisions | Egyptian traditions apportioned light and darkness into twelve parts each. The length of a part could depend on the season. The familiar count survived changes in how hours were measured. |
| Public clocks | A shared clock could be heard as well as seen. The Great Clock at Westminster provides an example of a public timekeeper whose indications and striking mechanism served different audiences. |
| Railway age | A traveller had to distinguish the two occurrences of an hour from printed words alone. Fleming’s experience with a timetable became part of the history of campaigns for a continuous daily count. |
| Broadcasting | New Year broadcasts carried the Westminster chimes into homes. The date and ceremony tell listeners which twelve is being struck. |
| Digital localisation | Software can choose a twelve-hour cycle separately from the spelling and position of a day-period marker. Some locales also distinguish finer periods such as morning, afternoon or night. |

### The Latin words have a boundary

Ante meridiem means before midday. Post meridiem means after midday. At noon itself neither description is literally satisfactory. Conventions for displays settle what appears in a field. An invitation or contract can instead write noon, or give midnight with a precise date boundary. NIST discusses the ambiguities directly.

### Reading this display

| Date or term | Context |
|---|---|
| 00:00 to 00:59 | The face begins with 12 and the morning marker. Twelve is the residue zero on this half of the dial. |
| 11:59 to noon | The hour advances to 12 and the marker changes to the afternoon form. There is no change of civil date. |
| 12:59 to 13:00 | The face moves from 12:59 PM to 1:00 PM. The marker stays the same. |
| 23:59 to midnight | The face moves to 12:00 AM. The caller must advance the accompanying civil date too. |

### Language and position

An English numerical time conventionally places AM or PM after the digits. The Japanese and Chinese forms in this edition place their day-period words before the number. These positions matter to readers and to screen readers. A parser that simply removes the final two letters loses information in another language. The Unicode locale specification distinguishes textual period names from the underlying hour cycle.

### A booking at midnight

If a festival ends at midnight on Friday, some readers hear the beginning of Friday while others hear the end of the evening. A ticket for the following moment can say Saturday 00:00 and carry the full date. A printed 12:00 AM alone leaves the date question untouched. The distinction is especially important for overnight travel between zones.

For conversion reduce the displayed hour modulo twelve, then add twelve for the afternoon half. This gives noon as twelve and midnight as zero. The conversion recovers a wall reading. The date and local offset remain necessary to identify an instant, and a seasonal rollback can repeat the entire indicated hour.
