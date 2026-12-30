import numpy as np

ranges = np.array([0.3, 1.2, 0.45, 2.0, 0.9])
mask = ranges < 0.5           # 각 원소마다 조건 검사
print(mask)
print(ranges[mask])           # True인 자리만 남김
print(ranges[ranges > 1.0])   # 한 줄로도 가능
print(mask.sum())             # True 개수 = 0.5m보다 가까운 점 개수