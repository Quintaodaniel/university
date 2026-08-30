def backtracking(cadeia: str, dicionario: list, palavras=[]):
    for i in range(len(cadeia)):
        for j in range(i + 1, len(cadeia) + 1):
            substring = cadeia[i:j]
            if substring in dicionario and substring not in palavras:
                # print(f"{cadeia[i:j]}", end=" ")
                palavras.append(substring)
                backtracking(cadeia[j:], dicionario)
    print(" ".join(map(str, palavras)))
    palavras = []

backtracking("gatosecao", ["gato", "gatos", "e", "cao"])