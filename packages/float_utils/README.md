# float_utils

Practical helpers for C+ float calculations:

- `floor(x)` / `ceil(x)` round toward negative / positive infinity.
- `round(x)` rounds halves away from zero.
- `round_to(x, places)` rounds to decimal places; negative places round to tens,
  hundreds, etc. Returns `nil` outside `-9..9`.
- `clamp(x, low, high)` bounds a value; returns `nil` when `low > high`.
- `lerp(start, stop, t)` interpolates between values.
- `is_close(a, b, epsilon)` compares with an absolute tolerance.
- `percent(part, total)` returns a percentage; returns `nil` when total is zero.

Example:

```cplus
import "float_utils"

let price = 19.995
print(float_utils.round_to(price, 2))
print(float_utils.is_close(0.1 + 0.2, 0.3, 0.000001))
```

`floor`, `ceil`, and `round` return `nil` when the result cannot fit in C+'s
32-bit integer type.
