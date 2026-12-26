import time
# import math

start = time.time()

s = 0.0
for i in range(100_000_000):
    s += i * 0.1

# for i in range(50_000_000):
#     res += math.sqrt(i)

end = time.time()
print(f"耗时: {end - start:.2f} s")
print(s)
