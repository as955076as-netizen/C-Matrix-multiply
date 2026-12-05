# C-Matrix-multiply

使用 C 語言計算固定尺寸矩陣相乘的簡單範例程式。

## 功能說明

- 從終端機依序輸入矩陣 A 與矩陣 B 的元素。
- 矩陣規格固定為：
  - A：2 × 4
  - B：4 × 5
  - C：2 × 5
- 將矩陣相乘結果寫入矩陣 C。
- 在畫面中以列標示並顯示運算結果。
- 所有元素均使用整數型別儲存與運算。

## 計算公式

本程式計算：

```text
C = A × B
```

其中：

```text
C[i][j] = Σ(A[i][k] × B[k][j])
```

## 執行環境

- 支援 C 語言的編譯器（例如 GCC 或 MinGW-w64）
- Windows、Linux 或 macOS

## 編譯方式

在專案目錄中開啟終端機，執行：

```bash
gcc matrix.c -o matrix
```

若使用 GCC 的建議警告選項，可執行：

```bash
gcc -Wall -Wextra -std=c11 matrix.c -o matrix
```

### Windows（MinGW）

```bash
gcc matrix.c -o matrix.exe
```

或可直接使用已編譯的 `matrix.exe`。

## 執行方式

Linux 或 macOS：

```bash
./matrix
```

Windows：

```bash
matrix.exe
```

## 輸入範例

程式會先要求輸入 2 × 4 的矩陣 A，再要求輸入 4 × 5 的矩陣 B。例如：

```text
請輸入A(2 x 4)的矩陣:
1 2 3 4
5 6 7 8
請輸入B(4 x 5)的矩陣:
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
```

輸入時可在每個數字之間使用空格或換行；程式會依照每個矩陣元素的讀取順序逐一接收。

## 輸出格式

程式會輸出 2 × 5 的矩陣 C：

```text
C(2 x 5)的矩陣為:
row1 ->    90, 100, 110, 120, 130
row2 ->  204, 230, 256, 282, 308
```

實際輸出數值會依照使用者輸入的矩陣元素而有所不同。

## 檔案說明

- `matrix.c`：矩陣相乘的 C 原始碼。
- `matrix.exe`：Windows 編譯後的執行檔。
