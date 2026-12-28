class Robot:
    count = 0                         # 클래스 변수: 모든 로봇이 공유

    def __init__(self, name: str):
        self.name = name              # 인스턴스 변수: 로봇마다 따로
        self._speed = 0.0             # 캡슐화: 밖에서 직접 건드리지 않는 값
        Robot.count += 1

    def set_speed(self, v: float) -> None:
        self._speed = max(0.0, min(v, 1.0))   # 규칙을 메서드 안에 숨김 (0~1로 제한)

    def describe(self) -> str:
        return f"{self.name}: {self._speed:.1f} m/s"


class Drone(Robot):                   # 상속: Robot의 기능을 물려받음
    def describe(self) -> str:        # 오버라이딩: 같은 이름, 다른 동작
        return "[드론] " + super().describe()


a = Robot("tb3")
b = Drone("dji")
a.set_speed(5.0)                      # 1.0으로 제한됨
b.set_speed(0.4)
for r in [a, b]:                      # 다형성: 같은 호출, 객체마다 다른 동작
    print(r.describe())
print(Robot.count, a.count, a.name, b.name)