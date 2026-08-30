def isValido(s: str) -> bool:
    return (len(s) == 1 and s == '0') or (len(s) > 0 and s[0] != '0')

def backtrack(s: str, num1: int, num2: int) -> bool:
    soma = num1 + num2
    
    if not s:
        return True
    
    if not s.startswith(str(soma)):
        return False
    
    resto = s[len(str(soma)):]
    return backtrack(resto, num2, soma)

def solucao(s: str) -> bool:
    n = len(s)
    for i in range(1, n): 
        num1 = s[:i]
        if not isValido(num1):
            continue

        for j in range(i + 1, n + 1):
            num2 = s[i:j]
            
            if not isValido(num2):
                continue

            resto = s[j:]
            
            soma = str(int(num1) + int(num2))
            
            if resto.startswith(soma):
                resto_para_recursao = resto[len(soma):]
                
                if backtrack(resto_para_recursao, int(num2), int(num1) + int(num2)):
                    return True

    return False

print(solucao())