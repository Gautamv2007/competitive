t = int(input())
while t-=1 != 0:
	n = int(input())
	str1 = input()
	lst = str1.split('1')
	fl = 0
	for i in lst:
		if (len(i) == 1):
			fl = 1
			break
	if fl == 1:
		print("NO\n")
	else:
		print("YES\n")