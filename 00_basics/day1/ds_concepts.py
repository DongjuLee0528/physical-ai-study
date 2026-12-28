from collections import deque

# 1. 스택 (LIFO): 마지막에 넣은 것을 먼저 꺼냄
path = []
for wp in ["A", "B", "C"]:
    path.append(wp)                   # push
print(path.pop(), path)               # pop → C, ['A', 'B']  (되돌아가기)

# 2. 큐 (FIFO): 먼저 넣은 것을 먼저 꺼냄
tasks = deque()
tasks.append("충전")
tasks.append("배달")
tasks.append("복귀")
print(tasks.popleft(), list(tasks))   # 충전, ['배달', '복귀']

# 3. 딕셔너리 (해시 테이블): 키 → 값, 평균 O(1) 조회
count = {}
for obj in ["사람", "의자", "사람", "박스", "사람"]:
    count[obj] = count.get(obj, 0) + 1
print(count, count["사람"])

# 키는 해시 가능해야 함: 튜플 OK, 리스트는 안 됨
grid_cost = {(0, 0): 1, (0, 1): 5}
try:
    bad = {[0, 0]: 1}
except TypeError as e:
    print("에러:", e)