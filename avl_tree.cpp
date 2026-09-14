#include <iostream>
using namespace std;

struct Node {
    int key;
    Node *left, *right;
    int balans;
};

// создание нового узла
Node* createNode(int val) {
    Node* n = new Node;
    n->key = val;
    n->left = NULL;
    n->right = NULL;
    n->balans = 0;
    return n;
}

// вставка в бинарное дерево поиска
Node* insert(Node* root, int val) {
    if (root == NULL)
        return createNode(val);
    if (val < root->key)
        root->left = insert(root->left, val);
    else if (val > root->key)
        root->right = insert(root->right, val);
    return root;
}

// вычисление высоты поддерева
int height(Node* node) {
    if (node == NULL) return 0;
    int l = height(node->left);
    int r = height(node->right);
    if (l > r) return l + 1;
    else return r + 1;
}

// расчет баланса для всех узлов
void calcBalance(Node* node) {
    if (node == NULL) return;
    // баланс = высота правого - высота левого поддерева
    node->balans = height(node->right) - height(node->left);
    calcBalance(node->left);
    calcBalance(node->right);
}

// вывод дерева на экран (повернутое на бок)
void printTree(Node* node, int spaces) {
    if (node == NULL) return;
    spaces += 6;
    printTree(node->right, spaces);
    cout << endl;
    for (int i = 6; i < spaces; i++)
        cout << " ";
    cout << node->key << "(b=" << node->balans << ")";
    printTree(node->left, spaces);
}

// обход по возрастанию
void inorder(Node* node) {
    if (node == NULL) return;
    inorder(node->left);
    cout << "  " << node->key << " [баланс: " << node->balans << "]" << endl;
    inorder(node->right);
}

void freeTree(Node* node) {
    if (node == NULL) return;
    freeTree(node->left);
    freeTree(node->right);
    delete node;
}

int main() {
    Node* root = NULL;
    int n;

    cout << "Сколько элементов: ";
    cin >> n;

    if (n <= 0) {
        cout << "Дерево пустое, нечего строить." << endl;
        return 0;
    }

    cout << "Введите " << n << " целых положительных чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        root = insert(root, x);
    }

    // считаем баланс для каждого узла
    calcBalance(root);

    cout << "\nДерево:" << endl;
    printTree(root, 0);
    cout << endl;

    cout << "\nУзлы и их показатели баланса:" << endl;
    inorder(root);

    freeTree(root);
    return 0;
}
