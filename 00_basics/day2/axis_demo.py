import numpy as np

scores = np.array([[1, 2, 3],
                   [4, 5, 6]])
print(np.sum(scores))           # 전체 합
print(np.sum(scores, axis=0))   # 세로(행 방향)로 더함 → 열마다 합
print(np.sum(scores, axis=1))   # 가로(열 방향)로 더함 → 행마다 합

points = np.array([[1.0, 2.0],
                   [3.0, 4.0],
                   [5.0, 6.0]])
print(points.mean(axis=0))      # 점들의 평균 위치(무게중심)