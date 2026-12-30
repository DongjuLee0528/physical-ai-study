import numpy as np

x = np.array([1.0, 2.0, 3.0])
y = np.array([4.0, 5.0, 6.0])
pts = np.column_stack((x, y))   # 열로 나란히 붙이기 → (3, 2)
print(pts)
print(pts.shape)
print(pts[:, 0])                # 다시 x만 꺼내기