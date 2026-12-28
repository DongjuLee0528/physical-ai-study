import numpy as np

# 1) 각도 360개: 0, 1, 2, ..., 359도를 라디안으로
angles = np.linspace(0, 2 * np.pi, 360, endpoint=False)

# 2) 가짜 거리 데이터 360개 (0.2m ~ 3.0m 사이 랜덤)
rng = np.random.default_rng(0)            # 0번 씨드: 매번 같은 랜덤값이 나옴
ranges = rng.uniform(0.2, 3.0, size=360)
print(angles.shape, ranges.shape)
print(ranges[:3].round(3))

# 3) 거리 통계
print("가장 가까운 거리:", ranges.min().round(3), "m, 방향:", np.argmin(ranges), "도")
print("평균:", ranges.mean().round(3), "중앙값:", np.median(ranges).round(3))

# 4) 극좌표(거리, 각도) → 직교좌표(x, y)
x = ranges * np.cos(angles)
y = ranges * np.sin(angles)
pts = np.column_stack((x, y))
print(pts.shape)
print(pts[:2].round(3))