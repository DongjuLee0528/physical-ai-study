import numpy as np

a = np.arange(12)            # 0~11
print(a)
M = a.reshape(3, 4)          # 3행 4열로 모양 바꾸기
print(M)
print(M.reshape(-1))         # -1: 알아서 계산 → 다시 1줄로