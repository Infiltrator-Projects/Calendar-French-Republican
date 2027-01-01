# French Republican Calendar

The French Republican era opens on 22 September 1792, the autumn equinox date in Paris. Its law linked New Year to the Paris equinox. Months are grouped by season and divide into three décades of ten days. The five or six complementary days precede the next Vendémiaire. Years III, VII and XI were long in the early historical sequence.

The InfiltratorOS calendar resource `french-republican` implements the rules in the [French Republican Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=15) from page 15
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/French Republican Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The continuation is a defined arithmetic convention. Paris equinox time, proposed continuations and the historical end of regular use on 1 January 1806 are distinct issues. A decimal clock is an independent choice.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/French Republican.so` and `/System/Resources/Manuals/Calendars/French Republican.pdf`. The package identifier remains `calendar-french-republican`.
