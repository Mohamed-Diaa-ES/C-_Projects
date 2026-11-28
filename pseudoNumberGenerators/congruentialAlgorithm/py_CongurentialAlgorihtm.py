import random


def pseudoRandomGenerator_CompletelyMyEdit(toSomeextent=10):
    m = 2**64

    a = random.randint(1, 2**64)

    while a == m:
        a = random.randint(1, 2**64)

    c = random.randint(1, 2**32)

    while c == a or c == m:
        c = random.randint(1, 2**32)

    X0 = random.randint(1, 2**32)

    while X0 == m or X0 == a or X0 == c:
        X0 = random.randint(1, 2**32)
    result_list = list()
    result_list.append(X0)

    while toSomeextent:
        X0 = (X0 * a + c) % m

        result_list.append(X0)
        toSomeextent -= 1
    return result_list


def pseudoRandomGenerator_LCG(count=10, seed=None):
    rng = random.Random(seed)
    m = 2**64
    c = rng.randrange(1, m) | 1  # made to be odd
    # a-1 need to be divisible by 4
    a = (rng.randrange(1, m) & (~3)) | 1  # made to be odd

    x = rng.randrange(0, m)
    results = []
    for _ in range(count):
        x = (a * x + c) % m
        results.append(x)
    return results


print(pseudoRandomGenerator_CompletelyMyEdit(10))
print(pseudoRandomGenerator_LCG(10, seed=42))
