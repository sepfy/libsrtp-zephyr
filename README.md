# libsrtp Zephyr module

This repository packages [Cisco libSRTP](https://github.com/cisco/libsrtp)
as an out-of-tree Zephyr module. The upstream source is pinned as the
`upstream` Git submodule.

## Use from a west manifest

Add this project to your application's `west.yml`:

```yaml
- name: libsrtp-zephyr
  url: https://github.com/sepfy/libsrtp-zephyr.git
  revision: <commit-sha>
  path: modules/lib/libsrtp
  submodules:
    - path: upstream
```

Then enable the module in the application configuration:

```conf
CONFIG_LIBSRTP_EXT=y
```

Run `west update` before building so that the pinned upstream submodule is
initialized and checked out.

## Version and licensing

The current upstream source is libSRTP v2.4.2. The Zephyr integration files
are MIT licensed. The upstream libSRTP source retains its own BSD
3-Clause license in `upstream/LICENSE`.
