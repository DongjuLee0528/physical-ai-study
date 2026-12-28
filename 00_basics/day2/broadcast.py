import numpy as np

points = np.array([[1.0, 0.0],
                   [0.0, 1.0],
                   [1.0, 1.0]])      # 점 3개, shape (3, 2)
offset = np.array([10.0, 20.0])    # shape (2,)
print(points + offset)             # 모든 점에 (10, 20)을 더함