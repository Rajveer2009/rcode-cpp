# rcode

This is a simple C++ program that encodes strings by shifting characters according to an ASCII offset and can also decode ASCII values back to characters.

## Features

- **Encode:** Convert a text string to a series of ASCII codes, with each character shifted by a specified value
- **Decode:** Convert a series of ASCII codes back to a text string, with each code adjusted by a specified value

## Compiling

To compile the program, you need a C++ compiler like g++. Here's how:

1. **Save the code:** Save the provided C++ code to a file named `rcode.cpp`.
2. **Open a terminal:** Navigate to the directory where you saved the `rcode.cpp` file.
3. **Compile:** Use the following command to compile the program:
   ```bash
   g++ rcode.cpp -o rcode
   ```
   This command creates an executable file named `rcode`.

## Running

After successful compilation, you can run the program using:

```bash
./rcode [command] [shift_value] [input]
```

Where:
- `[command]` is either `encode` or `decode`
- `[shift_value]` is the numeric value to shift characters by
- `[input]` is either a string to encode or space-separated ASCII values to decode

## Usage

### Encoding
To encode a string, use the format:
```bash
./rcode encode [shift_value] [string]
```

### Decoding
To decode ASCII values back to a string, use the format:
```bash
./rcode decode [shift_value] [ascii1] [ascii2] [ascii3] ...
```

## Examples

### Encoding
```
> ./rcode encode 3 hello
107 104 111 111 114
```

### Decoding
```
> ./rcode decode 3 107 104 111 111 114
hello
```

### License
`Copyright (C) 2025 Rajveer Singh Saggu`
