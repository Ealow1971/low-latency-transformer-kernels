#include <iostream>
#include <vector>
#include <cmath>

class AttentionKernel {
public:
    void compute_attention(const std::vector<float>& query, const std::vector<float>& key, int dim) {
        float score = 0.0f;
        for (int i = 0; i < dim; ++i) {
            score += query[i] * key[i];
        }
        std::cout << "Attention Score: " << score / std::sqrt(static_cast<float>(dim)) << std::endl;
    }
};

int main() {
    AttentionKernel kernel;
    std::vector<float> q = {0.1, 0.2, 0.3};
    std::vector<float> k = {0.4, 0.5, 0.6};
    kernel.compute_attention(q, k, 3);
    return 0;
}
// CCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCC









