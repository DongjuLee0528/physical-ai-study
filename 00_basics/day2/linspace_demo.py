import numpy as np

a1 = np.linspace(0, 360, 4)             # 끝값 포함
a2 = np.linspace(0, 360, 4, endpoint=False) # 끝값 제외
print(a1)
print(a2)

angles = np.linspace(0, 2 * np.pi, 360, endpoint=False)
print(len(angles))                  # 360개
print(angles[:3])                   # 앞 3개
print(np.degrees(angles[:3]))       # 도(degree)로 바꿔 보기
print(np.degrees(angles[-1]))       # 마지막 값
