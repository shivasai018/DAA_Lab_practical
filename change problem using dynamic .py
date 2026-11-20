n = int(input("Enter number of coins: "))

coins = list(map(int, input("Enter coin values: ").split()))

amount = int(input("Enter amount: "))

if len(coins) != n:
    print("Invalid input!")
else:
    dp = [float('inf')] * (amount + 1)

    dp[0] = 0

    for i in range(1, amount + 1):
        for coin in coins:
            if coin <= i:
                dp[i] = min(dp[i], dp[i - coin] + 1)

    if dp[amount] == float('inf'):
        print("Amount cannot be made using the given coins.")
    else:
        print("Minimum number of coins:", dp[amount])