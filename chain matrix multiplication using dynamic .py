n = int(input("Enter number of matrices: "))

p = list(map(int, input("Enter dimensions: ").split()))

if len(p) != n + 1:
    print("Invalid input!")
    print("For", n, "matrices, you must enter", n + 1, "dimensions.")
else:
    m = [[0 for _ in range(n + 1)] for _ in range(n + 1)]

    for length in range(2, n + 1):
        for i in range(1, n - length + 2):
            j = i + length - 1
            m[i][j] = float('inf')

            for k in range(i, j):
                cost = (
                    m[i][k]
                    + m[k + 1][j]
                    + p[i - 1] * p[k] * p[j]
                )

                if cost < m[i][j]:
                    m[i][j] = cost

    print("\nDP Table:")

    for i in range(1, n + 1):
        for j in range(1, n + 1):
            if i <= j:
                print(m[i][j], end="\t")
            else:
                print("-", end="\t")

        print()

    print("\nMinimum number of multiplications:", m[1][n])