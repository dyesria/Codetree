# [[챌린지]출력결과 71](https://www.codetree.ai/trails/complete/curated-cards/challenge-reading-k201826)

| 항목 | 내용 |
|---|---|
| 분류 | Trail |
| 커리큘럼 | [Trail 1 / 단순 반복문 / break문](https://www.codetree.ai/trail-info/novice-low/) |
| 난이도 | 쉬움 |
| 경험치 | 10 XP |

<!-- CODETREE_PROBLEM:START -->

## 문제

다음 프로그램의 출력 결과는 무엇인가?

## Python3 코드

```python
x = 100
for x in range(1, 6):
    if x == 2:
        continue
    if x == 4:
        break
    print(x, end=' ')
```

## C 코드

```c
int x = 100;
for (x = 1; x <= 5; x++) {  
    if (x == 2)    
        continue;  
    if (x == 4)    
        break;
    printf("%d ", x);
}
```

## C++ 코드

```cpp
int x = 100;
for (x = 1; x <= 5; x++) {  
    if (x == 2)    
        continue;  
    if (x == 4)    
        break;
    cout << x << " ";
}
```

## Java 코드

```java
int x = 100;
for (x = 1; x <= 5; x++) {  
    if (x == 2)    
        continue;  
    if (x == 4)    
        break;
    System.out.print(x + " ");
}
```

## JavaScript 코드

```javascript
let x = 100;
let result = "";
for (x = 1; x <= 5; x++) {  
    if (x == 2)    
        continue;  
    if (x == 4)    
        break;
    result += x + " ";
}

console.log(result);
```

## 보기

다음 보기 중 해당하는 항목 하나를 선택하세요.

### 보기 1

`1 2 3 4 5`

### 보기 2

`1 3`

### 보기 3

`1 2 3`

### 보기 4

`1 2 3 4`

### 보기 5

`1 3 5`

<!-- CODETREE_PROBLEM:END -->
