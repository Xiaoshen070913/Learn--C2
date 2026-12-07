/*多个源代码文件
main（）里的代码太长了适合分成几个函数
一个源代码文件太长了适合分成几个文件
两个独立的源代码文件不能编译形成可执行的程序

*/

/*
头文件
把函数原型放到一个头文件（以.h结尾）中，在需要调用这个函数的源代码文件（.c文件）中#include这个头文件，就能让编译器在编译的时候知道函数的原型
#include "max.h" 项目文件和函数文件都要加


*/

/*
声明
如果在一个文件里面定义了一个全局变量，希望他在其他文件使用
需要在.h文件里面加 extern 定义的变量  这个是变量的声明 这边不能给他初始化，初始化是定义干的事

标准头文件结构
#ifndif __LIST_HEAD__
#define __LIST_HEAD__

#include "node.h"

typedef struct _list {
        Node* haed;
        Node* tail;
} List;

#endif

运用条件编译和宏，保证这个头文件在一个编译单元中只会被#inclde一次

#program once也能起到同样的作用，但是不是所有的编译器都支持

假设你的 main.c 里写了：

c
#include "list.h"
#include "node.h"
而在 list.h 里面，因为你需要用到节点，你又写了 #include "node.h"。

这个时候，编译器在编译 main.c 时：

遇到 #include "list.h"，把 list.h 里面的内容贴过来。贴的过程中，看到了 #include "node.h"，于是把 node.h 里面的内容也贴了进来。这时候，__NODE_HEAD__ 这个宏被定义了。

接着，编译器继续往下看 main.c 的第二行：#include "node.h"。

它又把 node.h 的代码拿过来准备贴。但是一进门，被 #ifndef __NODE_HEAD__ 拦住了！编译器一看：“哦，__NODE_HEAD__ 已经定义过了，说明这个文件我刚才已经贴过了。”

于是，第二次的 node.h 被跳过了。

*/