
from itertools import permutations

n = int(input("Enter number of cities: "))

cities = []

for i in range(n):
    city = input("Enter city name: ")
    cities.append(city)

cost = []

print("Enter cost matrix:")

for i in range(n):
    row = list(map(int, input().split()))
    cost.append(row)

start = 0

other_cities = [i for i in range(n) if i != start]

min_cost = float('inf')
best_route = None

for route in permutations(other_cities):
    path = [start] + list(route) + [start]

    total = 0

    for i in range(len(path) - 1):
        total += cost[path[i]][path[i + 1]]

    if total < min_cost:
        min_cost = total
        best_route = path

print("\nBest Route:")

for i in best_route:
    print(cities[i], end=" ")

print("\nMinimum Travelling Cost:", min_cost)
