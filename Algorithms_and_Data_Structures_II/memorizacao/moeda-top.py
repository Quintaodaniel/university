V = [0, 1, 5, 10, 25, 50, 100] # moedas
M = len(V) - 1 # Quantas moedas sao

def criaMemo(m: int, n: int) -> list:
    return [[None for _ in range(n+1)] for _ in range(m+1)]

def problemaMoeda(p: int, q: int, memo: list, v_moedas: list) -> int: