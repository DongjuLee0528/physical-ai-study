import numpy as np

deg = np.array([0, 90, 180])
rad = np.deg2rad(deg)          # 도 → 라디안
print(rad)
print(np.cos(rad).round(3))    # 배열 전체에 cos
print(np.sin(rad).round(3))
print(np.sqrt(np.array([4.0, 9.0])))
print(np.degrees(np.pi))       # 라디안 → 도