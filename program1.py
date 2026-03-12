a=123
original=a
reverse=0
while a>0:
    digit=a%10
    reverse=reverse*10+digit
    a//=10
if original==reverse:
    print("PALLINNDRONE")
else:
    print("not pallindrone"
