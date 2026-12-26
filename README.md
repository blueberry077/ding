# ding 🛎️

**ding** is a simple utility that plays a ding sound effect when a provided command is done executing. *(Technically you can put any sound as long as it is named `ding.wav` and in the Waveform format, or by changing the code directly)*

This program is **Windows only.**

## How to use
```batch
> ding.exe <Command>
```
**Warning:** Do not put quotation marks around your command even if there are spaces in it.<br>
Exemple:
```batch
> ding program.exe input.txt "Convert All"
```

## Compile or Download
Clone the repository and compile **ding** using a C compiler, for example **MingGW GCC**.
```batch
gcc -o ding ding.c
```
Or simply download the latest version in **Release**.

## License
This program is so simple it is Public Domain [CC0](https://creativecommons.org/publicdomain/zero/1.0/)