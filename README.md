# C/C++ 程序设计基础代码集

> 大一程序设计课的常用自写函数、经典排序算法和递归经典题整理。
> 全部代码均在本地用 `g++` 编译验证通过，边界情况也已修正，可直接复制使用。

这是一个面向初学者的代码笔记仓库：不追求炫技，只追求**正确、可读、能直接跑**。
适合期末复习、课后练习，或者刚开始学 C/C++ 时随手查一个函数怎么写。

## 目录结构

```
.
├── README.md                       # 本文件
├── LICENSE                         # MIT 许可证
├── .gitignore                      # 忽略编译产物
└── src/
    ├── utils/                      # 常用自写函数
    │   ├── binarysearch.cpp        # 二分查找（循环版 + 递归版）
    │   ├── prime.cpp               # 素数判断 + 筛法求素数
    │   ├── gcd.cpp                 # 辗转相除法求最大公因数（两个版本）
    │   ├── base_conversion.cpp     # 进制转换（任意进制 ↔ 十进制）
    │   ├── digit_separation.cpp    # 十进制数位分离
    │   ├── intpow.cpp              # 整数幂
    │   ├── reverse.cpp             # 字符串逆置
    │   └── puts_rank.cpp           # 三种排名输出方式
    ├── sort/                       # 经典排序
    │   ├── sort_basic.cpp          # 插入/冒泡/选择排序 + qsort 用法
    │   ├── sort_mysort.cpp         # 冒泡排序（区间版，带提前结束优化）
    │   ├── recursion_sort_quicksort_partition.cpp  # 快速排序 + 挖坑法分区
    │   └── recursion_sort_merge_sort.cpp           # 归并排序
    └── recursion/                  # 递归经典题
        ├── recursion_hanoi.cpp     # 汉诺塔（两种计步方式）
        ├── recursion_nqueens.cpp   # N 皇后
        ├── recursion_permutation.cpp       # 全排列：visited 标记法
        └── recursion_permutation_swap.cpp  # 全排列：固定位置 + 平移回溯法
```

## 文件一览

| 文件 | 功能 | 含 `main` | 输入 / 输出 |
|---|---|:---:|---|
| `utils/binarysearch.cpp` | 二分查找，两个版本共用全局 `count` 统计搜索次数 | 否 | — |
| `utils/prime.cpp` | `isprime(x)` 判断素数；`seize()` 筛出 0~999 的素数到 `prime[]` | 否 | — |
| `utils/gcd.cpp` | `gcd()` 标准写法、`gcd2()` 自写写法 | 否 | — |
| `utils/base_conversion.cpp` | `change()` 任意进制转十进制；`tentok()` 十进制转任意进制 | 否 | — |
| `utils/digit_separation.cpp` | `split()` 把整数各位拆到数组，返回位数 | 否 | — |
| `utils/intpow.cpp` | `intpow(base, n)` 计算整数幂 | 否 | — |
| `utils/reverse.cpp` | `nizhi()` 原地逆置字符串 | 否 | — |
| `utils/puts_rank.cpp` | 顺序无并列 / 向前并列 / 向后并列三种排名输出 | 否 | — |
| `sort/sort_basic.cpp` | 六种排序写法的课堂演示，最后用 `qsort` 收尾 | 是 | 读 n 和 n 个整数（无打印） |
| `sort/sort_mysort.cpp` | 冒泡排序封装成函数，两种参数形式 | 否 | — |
| `sort/recursion_sort_quicksort_partition.cpp` | 挖坑法 partition + 递归快排 | 否 | — |
| `sort/recursion_sort_merge_sort.cpp` | 归并排序完整可运行示例 | 是 | 内置测试数组，打印排序结果 |
| `recursion/recursion_hanoi.cpp` | 打印每一步移动，并输出总步数 | 是 | 读盘子数 n |
| `recursion/recursion_nqueens.cpp` | 统计 N 皇后方案数 | 是 | 读 n，输出方案数 |
| `recursion/recursion_permutation.cpp` | 输出 1~n 的全排列（visited 标记法） | 是 | 读 n |
| `recursion/recursion_permutation_swap.cpp` | 输出给定数组的全排列（平移回溯法） | 是 | 读 n 和 n 个整数 |

## 快速开始

需要 `g++`（或任意支持 C++17 的编译器）。以仓库根目录为当前目录：

```bash
# 归并排序示例：直接运行
g++ -std=c++17 src/sort/recursion_sort_merge_sort.cpp -o merge && ./merge

# N 皇后：读 n，输出方案数
g++ -std=c++17 src/recursion/recursion_nqueens.cpp -o queens && ./queens
# 输入：8
# 输出：92

# 汉诺塔：读盘子数，打印每步移动和总步数
g++ -std=c++17 src/recursion/recursion_hanoi.cpp -o hanoi && ./hanoi

# 全排列（visited 标记法）：读 n
g++ -std=c++17 src/recursion/recursion_permutation.cpp -o perm && ./perm

# 全排列（平移回溯法）：读 n 和数组元素
g++ -std=c++17 src/recursion/recursion_permutation_swap.cpp -o perm2 && ./perm2

# sort_basic.cpp：读 n 和 n 个整数，演示各排序算法
g++ -std=c++17 src/sort/sort_basic.cpp -o sort_basic && ./sort_basic
```

只含函数的文件没有 `main`，可以用 `#include "路径/xxx.cpp"` 引入，或单独编译成目标文件：

```bash
g++ -std=c++17 -c src/utils/gcd.cpp -o gcd.o
```

## 接口约定与注意事项

这些细节在课堂上常被略过，但用错会得到"看起来对、其实错"的结果，所以写在这里：

- **`tentok()` / `split()` 得到的是逆序数字**。例如 `split(123, d)` 后 `d[0..2] = {3,2,1}`，输出时要倒着遍历。
- **`change(a, len, k)` 约定 `a[0]` 是最高位**。若你的数组是低位在前，需先反转。
- **`puts_rank.cpp` 的三个函数都假设 `ary` 已按分数从高到低排好序**，且 n=0 时不输出任何内容。
- **`intpow(base, n)` 返回 `int`**，无法表示负指数的小数结果；`n < 0` 时返回 0 作为无效输入标记，需要负指数请自己改用 `double` 版本。
- **边界已处理**：`split`/`tentok` 对 0 返回 1 位；`split` 支持负数；`gcd` 处理 b=0；`binarysearch` 用 `left + (right-left)/2` 避免溢出；`recursion_nqueens` 限制 n ≤ 15；两种全排列分别限制 n ≤ 10 / n ≤ 5；汉诺塔 `plate <= 0` 直接返回。
- **`binarysearch.cpp` 的两个版本共用全局 `count`**，连续调用前记得清零。
- **`prime.cpp` 的 `seize()` 筛出 0~999**，数组下标即数字本身，`prime[i]` 为 1 表示 i 是素数。

## 关于代码风格

这些代码是学习过程中的笔记，刻意保留了"循环怎么写、边界为什么是 `n-1`"这类注释，
对刚接触递推和递归的同学可能比精简写法更有帮助。如果你发现了新的问题，欢迎提 issue 或 PR。

## 许可证

[MIT](LICENSE) —— 可以自由使用、修改、分享，只需保留版权声明。
