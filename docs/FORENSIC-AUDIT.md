> Historical record from an earlier revision. Its test paths, dependencies and results belong to that revision. See the [current reference and test scope](reference/COVERAGE.md).

# Review of 1.0.12

The fixed-width numeric display uses 00 through 23 in every language. The former README incorrectly described locale-sensitive output.

The [baseline](https://github.com/Infiltrator-Projects/Clock-Standard-24/tree/24dbde01a6770913bd15266c3013b0b606e00dbc) module has SHA-256 `4234809b92b8b410478df09fcffca8624eea221464726806f237095189c96f89`. Its portable Debian archive has SHA-256 `55fecba9ef6aee262e17a4bc70dbc1d84f62d26209390d838484fa7deca1b0a7`.

The [regression suite](../tests/clock-contract.cpp) exercises the provider and the public loader. The reference implementation is separate from the production headers. These tests establish agreement with the stated clock model. They do not measure the accuracy of real-world observations.
