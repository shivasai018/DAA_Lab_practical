n = int(input("Enter number of items: "))

weights = list(map(int, input("Enter weights: ").split()))

values = list(map(int, input("Enter values: ").split()))

capacity = int(input("Enter knapsack capacity: "))

dp = [[0 for _ in range(capacity + 1)] for _ in range(n + 1)]

for i in range(1, n + 1):

    for w in range(1, capacity + 1):

        current_weight = weights[i - 1]

        current_value = values[i - 1]

        if current_weight <= w:

            include = current_value + dp[i - 1][w - current_weight]

            exclude = dp[i - 1][w]

            dp[i][w] = max(include, exclude)

        else:

            dp[i][w] = dp[i - 1][w]

print("Maximum value:", dp[n][capacity])