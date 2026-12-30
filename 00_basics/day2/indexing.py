import numpy as np

M = np.arange(12).reshape(3, 4)
print(M)
print(M[1, 2])       # 1행 2열 (0부터 셈)
print(M[0])          # 0행 전체
print(M[:, 0])       # 모든 행의 0열 → 첫 번째 열
print(M[0, 1:3])     # 0행의 1열~2열 (3은 포함 안 함)
print(M[-1])         # 마지막 행