import numpy as np

A = np.array([[2.0, 1.0],
              [1.0, 3.0]])
b = np.array([1.0, 2.0])

print(A @ b)                  # 행렬 곱
print(A * A)                  # 같은 자리끼리 곱 (행렬 곱 아님!)
print(np.linalg.det(A))       # 행렬식
x = np.linalg.solve(A, b)     # A x = b 를 만족하는 x
print(x)
print(A @ x)                  # 다시 곱하면 b가 나와야 함
print(np.linalg.norm(b))      # 벡터 길이 = sqrt(1² + 2²)