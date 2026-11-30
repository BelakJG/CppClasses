#ifndef INSERTION_SORT_HPP
#define INSERTION_SORT_HPP

template <typename Container>
void insertion_sort(Container& array, size_t left = 0, size_t right = SIZE_MAX) {
    if (right == SIZE_MAX) right = array.size() - 1;
    if (left >= right || array.size() <= 1) return;
    
    for (size_t i = left + 1; i <= right; ++i) {
        typename Container::value_type key = std::move(array[i]);
        size_t j = i;
        while (j > left && array[j - 1] > key) {
            array[j] = std::move(array[j - 1]);
            --j;
        }
        array[j] = std::move(key);
    }
}

#endif