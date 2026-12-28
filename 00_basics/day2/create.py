import numpy as np

a = np.array([1.0,2.0,3.0])# 파이썬 리스트 → NumPy 배열
print(a)

z = np.zeros(3)# 0으로 채운 길이 3짜리 배열
print(z)

o = np.ones((2, 3))                  # 1로 채운 2행 3열 배열
print(o)

r = np.arange(0, 10, 2)              # 0부터 10 전까지 2씩 증가
print(r)

l = np.linspace(0, 1, 5)             # 0부터 1까지 똑같은 간격으로 5개
print(l)

I = np.eye(3)                        # 3x3 단위행렬
print(I)