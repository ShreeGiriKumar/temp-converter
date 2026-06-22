#include <stdio.h>
#include <math.h>
#include "converter.h"

#define EPSILON 0.01

static int tests_run = 0;
static int tests_passed = 0;

static void assert_close(const char *name, double expected, double actual) {
    tests_run++;
    if (fabs(expected - actual) < EPSILON) {
        printf("  PASS  %s\n", name);
        tests_passed++;
    } else {
        printf("  FAIL  %s  (expected %.4f, got %.4f)\n", name, expected, actual);
    }
}

int main(void) {
    printf("Running tests...\n\n");

    /* Celsius -> Fahrenheit */
    assert_close("0°C   = 32°F",    32.0,   celsius_to_fahrenheit(0.0));
    assert_close("100°C = 212°F",   212.0,  celsius_to_fahrenheit(100.0));
    assert_close("-40°C = -40°F",   -40.0,  celsius_to_fahrenheit(-40.0));
    assert_close("37°C  = 98.6°F",  98.6,   celsius_to_fahrenheit(37.0));

    /* Fahrenheit -> Celsius */
    assert_close("32°F  = 0°C",     0.0,    fahrenheit_to_celsius(32.0));
    assert_close("212°F = 100°C",   100.0,  fahrenheit_to_celsius(212.0));
    assert_close("-40°F = -40°C",   -40.0,  fahrenheit_to_celsius(-40.0));
    assert_close("98.6°F = 37°C",   37.0,   fahrenheit_to_celsius(98.6));

    printf("\n%d/%d tests passed.\n", tests_passed, tests_run);
    return (tests_passed == tests_run) ? 0 : 1;
}
