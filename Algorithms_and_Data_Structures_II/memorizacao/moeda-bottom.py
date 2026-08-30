V = [0, 1, 5, 10, 25, 50, 100] # Moedas
M = len(V) - 1 # Quantidade de moedas

def moeda(n_troco: int, v_moedas: list, m_tipos: int) -> int:
    memo = [[0 for _ in range(n_troco +1)] for _ in range(m_tipos +1)]

    # Casos Base:
    # [1] Linha 0 = 0 (Ja inicializado com 0)
    # [2] Coluna 0 = 1
    for p in range(m_tipos +1):
        memo[p][0] = 1

    # Preenchimento da tabela
    for i in range(1, m_tipos +1):
        for j in range(1, n_troco +1):
            valor_moeda = v_moedas[i]

            if valor_moeda <= j: # Verifica se a moeda pode ser utilizada
                moeda_usada = memo[i][j - valor_moeda]
                moeda_nao_usada = memo[i-1][j]

                memo[i][j] = moeda_usada + moeda_nao_usada
            else:
                memo[i][j] = memo[i - 1][j]
    
    return memo[m_tipos][n_troco], memo

N_TROCO = int(input())
num_trocos, tabela = moeda(N_TROCO, V, M)

print(num_trocos)

print("\nTabela de Tabulação (T[p][n]):")
print("  Moeda | " + " ".join(f"{n:2}" for n in range(N_TROCO + 1)))
print("-" * (len("  Moeda | ") + (N_TROCO + 1) * 3))
for i in range(1, M + 1):
    print(f"  {V[i]:5} | " + " ".join(f"{val:2}" for val in tabela[i]))