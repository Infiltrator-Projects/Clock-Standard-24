# Standard 24-Hour Clock

Twenty-four-hour notation labels the civil day continuously from midnight. It avoids the ambiguity of an unqualified hour in twelve-hour notation. Its use for civil schedules differs from astronomical conventions in which the day can start at noon.

The InfiltratorOS clock resource `standard-24` implements the rules in the [Standard 24-Hour Clock manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=12) from page 12
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Standard 24-Hour Clock.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This is a wall reading for the supplied offset. The calling system resolves the zone at the instant and handles forward gaps and repeated hours. Two instants can have the same face during a rollback. A time string alone cannot identify the original instant.

## Installed files

The portable and native packages install `/System/Libraries/Clocks/Standard 24-Hour.so` and `/System/Resources/Manuals/Clocks/Standard 24-Hour.pdf`. The package identifier remains `clock-standard-24`.
