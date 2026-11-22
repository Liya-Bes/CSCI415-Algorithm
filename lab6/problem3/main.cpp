#include "AVLDelete.hpp"
#include "../common/Fixtures.hpp"
#include "../common/TestDriver.hpp"
#include <exception>
#include <sstream>

int main() {
    try {
        for (const auto& c : deleteCases) {
            std::cout << "\nCASE " << c.name << '\n';
            OwnedTree<AvlNode> tree;
            std::set<int> oracle;
            for (int key : c.insertOrder) {
                tree.root = avlInsert(tree.root, key);
                oracle.insert(key);
                checkAvl(tree.root, oracle);
            }
            const int oldHeight = validate(tree.root, true).height;
            const bool missingKey = oracle.count(c.eraseKey) == 0;
            std::ostringstream beforeShape;
            if (missingKey) TreePrinter::print(tree.root, beforeShape);
            std::cout << "Before deletion\n";
            printSmall(tree.root);
            tree.root = avlErase(tree.root, c.eraseKey);
            oracle.erase(c.eraseKey);
            const auto v = checkAvl(tree.root, oracle);
            if (missingKey) {
                std::ostringstream afterShape;
                TreePrinter::print(tree.root, afterShape);
                require(afterShape.str() == beforeShape.str(),
                        "missing-key deletion changed the tree structure");
            }
            require(v.height == c.finalHeight, "deletion final height");
            if (tree.root != nullptr)
                require(tree.root->key == c.finalRoot, "deletion final root");
            std::cout << "erase " << c.eraseKey << " root="
                      << (tree.root ? std::to_string(tree.root->key) : "null")
                      << " height=" << oldHeight << "->" << v.height;
            std::cout << " PASS\nAfter deletion\n";
            printSmall(tree.root);
        }
        std::cout << "\nAll AVL deletion cases passed.\n";
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 2;
    }
}
