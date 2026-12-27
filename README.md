# arcwm

A dwindle-only Wayland compositor with animations, blur, shadows, rounded
corners, opacity and dimming.

arcwm is a fork of [mangowm](https://github.com/mangowm/mango) 0.19.22, with
wlroots 0.20 and SceneFX 0.5 bundled.

## Install (Arch / CachyOS, x86-64-v3)

Add to `/etc/pacman.conf`:

```ini
[arcwm]
SigLevel = Optional TrustAll
Server = https://github.com/ArcTici7/arc-wm/releases/download/repo
```

Then run `sudo pacman -Syu arcwm`.

## Configure

The config is TOML. Copy the sample and edit it:

```sh
mkdir -p ~/.config/arcwm
cp /etc/arcwm/config.toml ~/.config/arcwm/
```

## Control

`arctl` talks to the running compositor. See `arctl help` or `man arctl`.

```sh
arctl get all-monitors
arctl dispatch set_tearing,1
arctl dispatch set_direct_scanout,1
```

A window rule's `unfocused_fps` caps a window's frame rate while it is not
focused.

## Releases

A new release every six months.

## License

GPL-3.0-or-later, see [LICENSE](LICENSE). Copyright of the original code stays
with the mangowm authors and the projects it builds on (dwl, dwm, sway, tinywl).
