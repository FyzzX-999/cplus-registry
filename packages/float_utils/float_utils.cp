# Float utilities: rounding, interpolation, clamping, and comparisons.

fn abs(x) {
  if x < 0 { return -x }
  return x
}

fn _pow10(places) {
  let factor = 1.0
  for i in range(places) {
    factor = factor * 10.0
  }
  return factor
}

fn floor(x) {
  let whole = int(x)
  if whole == nil { return nil }
  if x < whole { return whole - 1 }
  return whole
}

fn ceil(x) {
  let whole = int(x)
  if whole == nil { return nil }
  if x > whole { return whole + 1 }
  return whole
}

fn round(x) {
  if x >= 0 { return int(x + 0.5) }
  return int(x - 0.5)
}

# Round to decimal places. Negative places round to tens, hundreds, etc.
# Returns nil if places is outside the supported range (-9..9).
fn round_to(x, places) {
  let whole_places = int(places)
  if whole_places == nil or whole_places != places { return nil }
  places = whole_places
  if places < -9 or places > 9 { return nil }
  if places >= 0 {
    let scale = _pow10(places)
    return round(x * scale) / scale
  }
  let scale = _pow10(-places)
  return round(x / scale) * scale
}

fn clamp(x, low, high) {
  if low > high { return nil }
  if x < low { return low }
  if x > high { return high }
  return x
}

# Linear interpolation; t=0 returns start and t=1 returns stop.
fn lerp(start, stop, t) {
  return start + (stop - start) * t
}

# Compare floating-point values with an absolute tolerance.
fn is_close(a, b, epsilon) {
  return abs(a - b) <= epsilon
}

# Percentage as a value from 0 to 100; nil when total is zero.
fn percent(part, total) {
  if total == 0 { return nil }
  return part * 100.0 / total
}
