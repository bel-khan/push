import subprocess
import random

# ===== CONFIG =====
SIZE = 5       # numbers count
TESTS = 1000      # how many tries
LIMIT = 12     # max allowed operations
TIMEOUT = 5       # seconds (prevents infinite loop)

# ===== STATS =====
worst_ops = 0
worst_input = []

# ===== TEST LOOP =====
for i in range(TESTS):
    # generate random input
    nums = random.sample(range(1, SIZE + 1), SIZE)
    args = list(map(str, nums))

    try:
        result = subprocess.run(
            ["./push_swap"] + args,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
            timeout=TIMEOUT
        )
    except subprocess.TimeoutExpired:
        print(f"\n⏱ Timeout on try {i + 1}")
        continue

    # count operations
    ops = len(result.stdout.strip().splitlines())

    # save worst case found
    if ops > worst_ops:
        worst_ops = ops
        worst_input = nums
        print(f"🔥 New worst: {worst_ops} ops (try {i + 1})")

    # stop if limit is broken
    if ops > LIMIT:
        print("\n❌ LIMIT BROKEN!")
        print("Operations:", ops)
        print("Input:")
        print(" ".join(map(str, nums)))
        break

    # progress indicator
    print(f"Try {i + 1}/{TESTS}", end="\r")

# ===== RESULT =====
print("\n\n✅ Testing finished")
print("Worst ops found:", worst_ops)
print("Worst input:")
print(" ".join(map(str, worst_input)))
