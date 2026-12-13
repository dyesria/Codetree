# [[챌린지]합성수 판별기](https://www.codetree.ai/trails/complete/curated-cards/challenge-factorization-discriminator)

| 항목 | 내용 |
|---|---|
| 분류 | Trail |
| 커리큘럼 | [Trail 1 / 단순 반복문 / 단 하나라도 만족하는 경우](https://www.codetree.ai/trail-info/novice-low/) |
| 난이도 | 보통 |
| 경험치 | 10 XP |

<!-- CODETREE_PROBLEM:START -->

## 문제

정수 $N$이 $2$ 이상 $(N-1)$ 이하의 어떤 정수로 나누어 떨어진다면, $N$은 합성수라고 합니다.

예를 들어, $35$는 $5$로 나누어 떨어지므로 합성수입니다.
그러나, $13$은 $2$ 이상 $12$ 이하의 어떤 정수로도 나누어 떨어지지 않으므로 합성수가 아닙니다.

정수 $N$이 주어질 때, $N$이 합성수인지 아닌지 판별하는 프로그램을 작성해보세요.

## 입력

첫 줄에 정수 $N$이 주어집니다.

## 제한 조건

- $2 \le N \le 500$

## 출력

첫 줄에, $N$이 합성수라면 `C`, 아니면 `N`을 출력합니다.

## 입력 예제

### 예제 1

입력

```text
35
```

출력

```text
C
```

### 예제 2

입력

```text
13
```

출력

```text
N
```

### 예제 3

입력

```text
6
```

출력

```text
C
```

### 예제 4

입력

```text
2
```

출력

```text
N
```

## 제한

- Time Limit: 500 ms
- Memory Limit: 64 MiB

<!-- CODETREE_PROBLEM:END -->
