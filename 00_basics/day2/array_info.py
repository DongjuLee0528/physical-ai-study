import numpy as np

M = np.array([[1, 2, 3],
              [4, 5, 6]])
print(M.shape)     # (행, 열)
print(M.ndim)      # 차원 수
print(M.size)      # 전체 원소 개수
print(M.dtype)     # 원소의 자료형

f = np.array([1.0, 2.0])
print(f.dtype)