num_1 = int(input())
num_2 = int(input())

if(num_1 > num_2):
	aux = num_1
	num_1 = num_2
	num_2 = aux

for i in range(num_1 + 1, num_2):
	print(i)
