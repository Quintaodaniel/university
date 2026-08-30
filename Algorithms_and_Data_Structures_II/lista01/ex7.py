def problemaMontanha(arr: list):
    inicio = 0
    fim = len(arr) - 1

    while inicio < fim:
        meio = (inicio + fim) // 2

        if arr[meio] < arr[meio +1]:
            inicio = meio +1
        else:
            fim = meio
    
    return inicio

list1 = [1, 5, 8, 4, 2]
list2 = [10, 20, 30, 15, 5, 2]
list3 = [1, 2, 4, 6, 9, 3]
list4 = [5, 4, 3, 2, 1]
list5 = [1, 2, 3, 4, 5]
list6 = [1, 2, 5, 10, 7, 3, 0]
list7 = [15]

print(problemaMontanha(list1))
print(problemaMontanha(list2))
print(problemaMontanha(list3))
print(problemaMontanha(list4))
print(problemaMontanha(list5))
print(problemaMontanha(list6))
print(problemaMontanha(list7))