# Temperature Converter

A simple C program that converts temperatures between Celsius and Fahrenheit.

## Requirements

1. The program shall convert a temperature from **Celsius to Fahrenheit** using the formula:
   `F = (C * 9/5) + 32`

2. The program shall convert a temperature from **Fahrenheit to Celsius** using the formula:
   `C = (F - 32) * 5/9`

3. Both functions shall accept a `double` as input and return a `double`.

4. Results shall be accurate to at least 2 decimal places.

5. The program shall handle negative temperatures (e.g. below freezing).

## Build

```bash
make
```

## Run

```bash
./converter
```

## Test

```bash
make test
./test_converter
```

## Example

```
0°C   → 32.00°F
100°C → 212.00°F
-40°C → -40.00°F
```
