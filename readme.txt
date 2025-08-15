# To compile the translator:
    run the following
    -- make

    to remove the generated files
    -- make clean

# To run with test case(after compiling):
    -- ./microc <input_file_name>
    eg:
    -- ./micro test1.mc 

# some test cases files are included 
# The program generates the following output on console:
    1. Global Symbol table
    2. Symbol Table for each function declared
    3. Quad Array
All these tables are as in required format in the assignment having required fields.

## Note: The implementation considers the regular function declaration using { } and int identifier as given in assignment 9 (see test cases for structure).

Example output: (copied from console)
./microc test2.mc
Symbol Table: global
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------
main    func    null    0       8       main
printMessage    func    null    0       8       printMessage
getFirstChar    func    null    0       8       getFirstChar
average func    null    0       8       average
sum     func    null    0       8       sum
b       int     null    4       4       null
a       int     null    4       0       null

Symbol Table: main
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------
t8      int     0       4       42      null
t7      void    null    0       42      null
t6      char    null    1       41      null
c       char    null    1       40      null
t5      float   null    8       32      null
t4      int     20      4       28      null
t3      int     10      4       24      null
avg     float   null    8       16      null
t2      int     null    4       12      null
t1      int     10      4       8       null
t0      int     5       4       4       null
s       int     null    4       0       null

Symbol Table: printMessage
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------

Symbol Table: getFirstChar
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------
t0      char    'A'     1       0       null

Symbol Table: average
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------
t4      float   null    8       20      null
t3      int     null    4       16      null
t2      int     null    4       12      null
t1      float   2.000000        8       4       null
t0      int     null    4       0       null

Symbol Table: sum
Name    Type    Initial Value   Size    Offset  Nested Table
------------------------------------------------------------
t0      int     null    4       0       null

Quad Array:
Index   Operation       Arg1    Arg2    Result  Target
--------------------------------------------------
0       ADD     a       b       t0      -
1       RETURN  t0      -       -       -
2       RETURN  -       -       -       -
3       ADD     a       b       t0      -
4       ASSIGN  -       -       t1      -
5       CONVERT t1      -       t2      -
6       DIV     t0      t1      t3      -
7       CONVERT t3      -       t4      -
8       RETURN  t4      -       -       -
9       RETURN  -       -       -       -
10      ASSIGN  -       -       t0      -
11      RETURN  t0      -       -       -
12      RETURN  -       -       -       -
13      RETURN  -       -       -       -
14      RETURN  -       -       -       -
15      ASSIGN  -       -       t0      -
16      PARAM   t0      -       -       -
17      ASSIGN  -       -       t1      -
18      PARAM   t1      -       -       -
19      CALL    sum     -       t2      -
20      ASSIGN  t2      -       s       -
21      ASSIGN  -       -       t3      -
22      PARAM   t3      -       -       -
23      ASSIGN  -       -       t4      -
24      PARAM   t4      -       -       -
25      CALL    average -       t5      -
26      ASSIGN  t5      -       avg     -
27      CALL    getFirstChar    -       t6      -
28      ASSIGN  t6      -       c       -
29      CALL    printMessage    -       t7      -
30      ASSIGN  -       -       t8      -
31      RETURN  t8      -       -       -
32      RETURN  -       -       -       -