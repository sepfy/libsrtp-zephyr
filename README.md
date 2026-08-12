# libpeer Zephyr dependencies

This repository packages the external libraries used by libpeer as an
out-of-tree Zephyr module. Each dependency is pinned as a Git submodule and
built as a separate static library.

Included dependencies:

- [cJSON](https://github.com/DaveGamble/cJSON)
- [Cisco libSRTP](https://github.com/cisco/libsrtp)

## Use from a west manifest

Add this project to the application's `west.yml`:

```yaml
- name: libpeer-zephyr-deps
  url: https://github.com/sepfy/libpeer-zephyr-deps.git
  revision: <commit-sha>
  path: modules/lib/libpeer-deps
  submodules:
    - path: cjson
    - path: libsrtp
```

Enable either or both libraries in the application configuration:

```conf
CONFIG_CJSON=y
CONFIG_LIBSRTP=y
```

Run `west update` before building so that the pinned upstream submodules are
initialized and checked out.

## Libraries

`CONFIG_CJSON` builds the `cjson` Zephyr library and exposes `cJSON.h`.

`CONFIG_LIBSRTP` builds the `srtp` Zephyr library (`libsrtp.a`) and exposes both
`srtp.h` and the conventional `srtp2/srtp.h` include path.

## Version and licensing

The current dependencies are cJSON commit
`203a0dec6ff06e3842fa23a1bc9825aecf56b381` and libSRTP v2.4.2. The Zephyr
integration files are MIT licensed. Each upstream project retains the license
provided in its submodule.
