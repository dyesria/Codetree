# [[챌린지]출력결과 63](https://www.codetree.ai/trails/complete/curated-cards/challenge-reading-k201816)

| 항목 | 내용 |
|---|---|
| 분류 | Trail |
| 커리큘럼 | [Trail 1 / 단순 반복문 / break문](https://www.codetree.ai/trail-info/novice-low/) |
| 난이도 | 쉬움 |
| 경험치 | 10 XP |

<!-- CODETREE_PROBLEM:START -->

## 문제

다음 프로그램에서 "Leebros"가 출력되는 횟수는?

## Python3 코드

```python
x = 0
for x in range(-1, 21, 1):
    if x < 10:
        continue
    else:
        break
    print("Leebros")
```

## C 코드

```c
int x = 0;
for(x = -1; x <= 20; x++) {  
    if(x < 10)    
        continue;  
    else 
        break;  
    printf("Leebros\n");
}
```

## C++ 코드

```cpp
int x = 0;
for(x = -1; x <= 20; x++) {  
    if(x < 10)    
        continue;  
    else 
        break;  
    cout << "Leebros" << endl;
}
```

## Java 코드

```java
int x = 0;
for(x = -1; x <= 20; x++) {  
    if(x < 10)    
        continue;  
    else if(x >= 10)
        break;  
    System.out.println("Leebros");
}
```

## JavaScript 코드

```javascript
let x = 0;
for(x = -1; x <= 20; x++) {  
    if(x < 10)    
        continue;  
    else if(x >= 10)
        break;  
    console.log("Leebros");
}
```

## 보기

다음 보기 중 해당하는 항목 하나를 선택하세요.

### 보기 1

`0회`

### 보기 2

`10회`

### 보기 3

`20회`

### 보기 4

`21회`

### 보기 5

`무한 루프`

<!-- CODETREE_PROBLEM:END -->
