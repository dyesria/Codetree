# [[챌린지]출력결과 88](https://www.codetree.ai/trails/complete/curated-cards/challenge-reading-88)

| 항목 | 내용 |
|---|---|
| 분류 | Trail |
| 커리큘럼 | [Trail 1 / 단순 반복문 / continue문](https://www.codetree.ai/trail-info/novice-low/) |
| 난이도 | 쉬움 |
| 경험치 | 10 XP |

<!-- CODETREE_PROBLEM:START -->

## 문제

다음 프로그램에서 Leebros가 출력되는 횟수는?

## Python3 코드

```python
x = 0
for x in range(-1, 21, 1):
    if x < 10:
        continue
    print("Leebros")
```

## C 코드

```c
int x;
for(x=-1; x<=20; x++) {  
    if(x < 10)    
        continue;
    printf("Leebros\n");
}
```

## C++ 코드

```cpp
int x;
for(x=-1; x<=20; x++) {  
    if(x < 10)    
        continue;
    cout << "Leebros" << endl;
}
```

## Java 코드

```java
int x;
for(x=-1; x<=20; x++) {  
    if(x < 10)    
        continue;
    System.out.println("Leebros");
}
```

## JavaScript 코드

```javascript
let x;
for(x=-1; x<=20; x++) {  
    if(x < 10)    
        continue;
    console.log("Leebros");
}
```

## 보기

다음 보기 중 해당하는 항목 하나를 선택하세요.

### 보기 1

`0`

### 보기 2

`10`

### 보기 3

`11`

### 보기 4

`20`

### 보기 5

`21`

<!-- CODETREE_PROBLEM:END -->
