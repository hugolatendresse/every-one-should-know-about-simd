/* This program finds the position of `end`, which is either the positoin of
 * the first 0xF or cps.size()
 */

#include <stdint.h>
#include <vector>

using decoded = std::vector<uint32_t>;

size_t scalar(std::vector<uint32_t> &cps) {
  size_t end = 0;
  while (end < cps.size() and cps[end] > 0xF)
    end += 1;
  return end;
}

/*

Go version:

if (simd.lanes(u32)) |lanes| {
    const V = @Vector(lanes, u32);
    const threshold: V = @splat(0xF);
    while (end + lanes <= cps.len) : (end += lanes) {
        const values: V = cps[end..][0..lanes].*;
        const greater_than_threshold = values > threshold;
        if (@reduce(.And, greater_than_threshold)) continue;
        const mask: std.meta.Int(.unsigned, lanes) =
@bitCast(greater_than_threshold); end += @ctz(~mask); break;
    }
}

while (end < cps.len and cps[end] > 0xF) end += 1;

 */

int main() { std::vector < }
