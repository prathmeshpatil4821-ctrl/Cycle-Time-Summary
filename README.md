# Cycle Time Summary

Summarize three simulated cycle durations. The rate is 60 divided by the mean duration. This console exercise uses synthetic input and does not control real equipment.

## Build

```sh
cc -std=c11 -Wall -Wextra cycles.c -o cycles
```

## Example

```sh
printf '2 3 5\n' | ./cycles
```

Expected states or results (excluding the input prompt):

```text
Mean: 3.33 s/cycle
Rate: 18.00 cycles/min
```
