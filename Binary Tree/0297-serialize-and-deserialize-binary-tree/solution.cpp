class Codec {
    void encode(TreeNode* node, string& out) {
        if (!node) {
            out += "#,";
            return;
        }
        out += to_string(node->val) + ",";
        encode(node->left, out);
        encode(node->right, out);
    }

    TreeNode* decode(stringstream& ss) {
        string tok;
        if (!getline(ss, tok, ',')) return nullptr;
        if (tok == "#") return nullptr;
        TreeNode* node = new TreeNode(stoi(tok));
        node->left = decode(ss);
        node->right = decode(ss);
        return node;
    }
public:
    string serialize(TreeNode* root) {
        string out;
        encode(root, out);
        return out;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return decode(ss);
    }
};