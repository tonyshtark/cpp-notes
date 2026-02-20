#include <iostream>
#include <string>

using namespace std;

// 1. 定义结构体
struct Node {
    int data;
    Node* next;

    // 构造函数（Java 式写法，适合初学者）
    Node(int val) {
        data = val;
        next = nullptr;
    }

    /* // C++ 推荐写法（初始化列表）
    Node(int val) : data(val), next(nullptr) {} 
    */
};

int main() {
    // --- 场景 A：栈分配 (Stack Allocation) ---
    // 就像声明 int 一样简单，生命周期仅限所属大括号
    Node stackNode(10); 
    cout << "栈节点数据: " << stackNode.data << endl; // 使用 . 访问


    // --- 场景 B：堆分配 (Heap Allocation) ---
    // 使用 new，必须用指针接收
    // 这种节点在 insert 进 Trie 树或链表后能长期生存
    Node* heapNode = new Node(20); 
    cout << "堆节点数据: " << heapNode->data << endl; // 使用 -> 访问


    // --- 场景 C：取地址引用 (&) ---
    // 这就是你提到的链表 DummyHead 写法：创建栈对象，借用其地址
    Node dummy(0); 
    Node* curr = &dummy; // 取栈对象的地址赋给指针
    
    curr->next = heapNode; // 链接到堆节点
    cout << "通过虚拟头访问: " << dummy.next->data << endl;


    // --- 场景 D：内存清理 ---
    // 栈对象 dummy 和 stackNode 会在 main 结束时自动销毁
    // 堆对象 heapNode 必须手动释放，否则会内存泄漏
    delete heapNode; 
    heapNode = nullptr; // 良好的习惯：释放后置空指针

    return 0;
}