def criaMemo(n: int) -> list:
    return [None] * (n + 1)

def FIB_MEMO(n: int, memo: list) -> int:
    
    # Caso Base
    if n <= 1:
        return n

    # Consulta se o resultado ja foi calculado
    if memo[n] is not None:
        return memo[n]
    
    # Calcula e armazena
    resultado = FIB_MEMO(n-1, memo) + FIB_MEMO(n-2, memo)
    memo[n] = resultado

    return resultado

# --------------------------------------------------------

n = int(input())
memo = criaMemo(n)

print(FIB_MEMO(n, memo))