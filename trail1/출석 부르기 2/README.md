# [[챌린지]출석 부르기 2](https://www.codetree.ai/trails/complete/curated-cards/challenge-calling-attendance-2)

| 항목 | 내용 |
|---|---|
| 분류 | Trail |
| 커리큘럼 | [Trail 1 / 단순 반복문 / Infinite Loop](https://www.codetree.ai/trail-info/novice-low/) |
| 난이도 | 쉬움 |
| 경험치 | 10 XP |

<!-- CODETREE_PROBLEM:START -->

## 문제

$A$반의 출석번호 $1$번은 `John`, $2$번은 `Tom`, $3$번은 `Paul`, $4$번은 `Sam`입니다. 번호를 입력하면 해당하는 학생의 이름을 출력하는 작업을 반복하다가 해당하는 번호 이외의 수가 입력되면 `Vacancy`를 출력하고 종료하는 프로그램을 작성해보세요.

## 입력

첫 번째 줄부터 한 줄에 하나씩 최대 $100$개의 출석번호가 주어집니다. 단, 출석번호로 $5$이상의 번호가 한 번 이상 주어진다고 가정해도 좋고, 같은 번호가 여러번 주어질 수 있습니다.

## 제한 조건

- $1 \le \texttt{출석번호} \le 100$

## 출력

입력받은 출석번호에 해당하는 출력값을 한 줄에 하나씩 출력합니다.

## 입력 예제

### 예제 1

입력

```text
2
4
7
```

출력

```text
Tom
Sam
Vacancy
```

### 예제 2

입력

```text
1
2
4
3
2
9
```

출력

```text
John
Tom
Sam
Paul
Tom
Vacancy
```

## 제한

- Time Limit: 500 ms
- Memory Limit: 64 MiB

<!-- CODETREE_PROBLEM:END -->
