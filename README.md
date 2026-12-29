# Standard 24-Hour Clock

The 24-hour clock represents each hour of the local civil day without AM or PM.

Noon is 12:00:00. 6:45:09 PM is 18:45:09. With seconds hidden the latter is 18:45. Vertical presentation uses line breaks between fields.

## Version 1.0.13

The fixed-width numeric display uses 00 through 23 in every language. The former README incorrectly described locale-sensitive output.

This freestanding C++20 module implements the existing version 1 clock interface. It has no dynamic imports, startup constructors or runtime library dependencies. The pinned Common checkout supplies the public interface, test loader and packaging helpers. Neither build requires ICU.

## Build and test

Use a Linux checkout with Git, GNU Make, GCC and G++ with C++20 support, binutils, Bash and dpkg.

```sh
git submodule update --init --recursive
make -j4 check
make -j4 audit-authorities
make -j4 sanitise
```

Use `make deb` for portable amd64 and `make native-deb` for a trained native package. The release workflow tests rewrite branches. Publication runs only on main.

[Illustrated guide](docs/GUIDE.pdf) · [Clock model](docs/MODEL.md) · [Benchmarks](docs/COMPARISON.md) · [Verification](docs/VALIDATION.md) · [Packaging](docs/PACKAGING.md) · [Source history](SOURCE.md)
