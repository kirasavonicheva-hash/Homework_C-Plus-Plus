## 1.

### Запуск 1
**Ввод:**
```text
8 4 5 0 4
```
**Вывод:**
```text
1 8
2 4
3 5
4 0
2 1
Stock 0
```

### Запуск 2
**Ввод:**
```text
8 4 5 0 0
```
**Вывод:**
```text
1 8
2 4
3 5
4 0
2 0
NONE
```

### Запуск 3
**Ввод:**
```text
5 5 5 5 6
```
**Вывод:**
```text
1 5
2 5
3 5
4 5
0 4
Stock 5
```

### Запуск 4
**Ввод:**
```text
5 5 5 5 5
```
**Вывод:**
```text
1 5
2 5
3 5
4 5
0 0
NONE
```

---

## 2.

```text
conflict.cpp: In function 'int main()':
conflict.cpp:36:17: error: call of overloaded 'countLow(int, int)' is ambiguous
   36 |     countLow(a, 4);
      |                 ^
conflict.cpp:15:5: note: candidate: 'int countLow(const int*, int, int)'
   15 | int countLow(const int a[], int n, int limit = 5) {
      |     ^~~~~~~~
conflict.cpp:25:5: note: candidate: 'int countLow(const int*, int)'
   25 | int countLow(const int a[], int n) {
      |     ^~~~~~~~
```

### Разборки

  1. `int countLow(const int a[], int n, int limit = 5)`
  2. `int countLow(const int a[], int n)`
Первая функция получает недостающий третий аргумент из значения по умолчанию `limit = 5`, заданного в её сигнатуре при вызове с двумя аргументами оба варианта подходят одинаково, компилятор не может выбрать нужный и останавливает сборку а вот после удаления лишней функции проект снова собирается без ошибок.
