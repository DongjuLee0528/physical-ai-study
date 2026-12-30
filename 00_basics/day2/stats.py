import numpy as np

ranges = np.array([0.3, 1.2, 0.45, 2.0, 0.9, 25.0])   # 마지막 25.0은 튀는 값(노이즈)

print(np.sum(ranges))       # 합계
print(np.mean(ranges))      # 평균
print(np.median(ranges))    # 중앙값
print(np.min(ranges), np.max(ranges))   # 최솟값, 최댓값
print(np.argmin(ranges))    # 최솟값의 위치(인덱스)
print(np.std(ranges))       # 표준편차 (흩어진 정도)