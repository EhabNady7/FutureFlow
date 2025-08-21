while True:
    try:
        x = float(input("Change owed: "))
        if x >= 0:
            cents = int(round(x * 100))
            break
    except ValueError:
        pass

coins = 0
for coin in (25, 10, 5, 1):
    coins += cents // coin
    cents %= coin

print(coins)
