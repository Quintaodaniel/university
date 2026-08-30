def inicializa_matriz(p: int, q: int) -> list:
   return [[-1 for j in range(q)] for i in range(p)] 

def moedas(p: int, q: int) -> tuple[int,int]:
    if q < 0 and p == 0:
        return 0
    elif q == 0:
        return 1
    else:
        if T[p,q] == -1:
            T[p, q] = moedas(p,)

p,q = 3, 3

T = inicializa_matriz(p,q)