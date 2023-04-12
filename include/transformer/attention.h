#ifndef ATTENTION_H
#define ATTENTION_H
#include <vector>

void attention_forward(const std::vector<float>& Q, const std::vector<float>& K, const std::vector<float>& V, int d_k);

#endif
