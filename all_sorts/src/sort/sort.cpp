#include "sort.hpp"
#include <limits>
#include <utility>

void biv::bubble_sort_classic(int* arr, const int size) {
    for (int right = size - 1; right > 0; --right) {
        for (int i = 0; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
            }
        }
    }
}

void biv::bubble_sort_no_swaped_opt(int* arr, const int size) {
    for (int right = size - 1; right > 0; --right) {
        bool swapped = false;
        for (int i = 0; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                swapped = true;
            }
        }
        if (!swapped) {
            return;
        }
    }
}

void biv::bubble_sort_last_swap_opt(int* arr, const int size) {
    int right = size - 1;
    while (right > 0) {
        int last_swap = 0;
        for (int i = 0; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                last_swap = i;
            }
        }
        right = last_swap;
    }
}

void biv::shaker_sort(int* arr, const int size) {
    int left = 0;
    int right = size - 1;
    while (left < right) {
        bool swapped = false;
        for (int i = left; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                swapped = true;
            }
        }
        if (!swapped) {
            return;
        }
        --right;
        swapped = false;
        for (int i = right; i > left; --i) {
            if (arr[i - 1] > arr[i]) {
                std::swap(arr[i - 1], arr[i]);
                swapped = true;
            }
        }
        if (!swapped) {
            return;
        }
        ++left;
    }
}

void biv::shaker_sort_last_swap_opt(int* arr, const int size) {
    int left = 0;
    int right = size - 1;
    while (left < right) {
        int last_swap = left;
        for (int i = left; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                last_swap = i;
            }
        }
        right = last_swap;
        bool swapped = false;
        for (int i = right; i > left; --i) {
            if (arr[i - 1] > arr[i]) {
                std::swap(arr[i - 1], arr[i]);
                swapped = true;
            }
        }
        if (!swapped) {
            return;
        }
        ++left;
    }
}

void biv::odd_even_sort(int* arr, const int size) {
    bool sorted = false;
    while (!sorted) {
        sorted = true;
        for (int parity = 0; parity < 2; ++parity) {
            for (int i = parity; i < size - 1; i += 2) {
                if (arr[i] > arr[i + 1]) {
                    std::swap(arr[i], arr[i + 1]);
                    sorted = false;
                }
            }
        }
    }
}

void biv::comb_sort(int* arr, const int size) {
    int gap = size;
    bool swapped = true;
    while (gap > 1 || swapped) {
        gap = int(gap / 1.3);
        if (gap < 1) {
            gap = 1;
        }
        swapped = false;
        for (int i = 0; i < size - gap; ++i) {
            if (arr[i] > arr[i + gap]) {
                std::swap(arr[i], arr[i + gap]);
                swapped = true;
            }
        }
    }
}

void biv::selection_sort(int* arr, const int size) {
    for (int i = 0; i < size - 1; ++i) {
        int min_index = i;
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            std::swap(arr[i], arr[min_index]);
        }
    }
}

void biv::insertion_sort(int* arr, const int size) {
    for (int i = 1; i < size; ++i) {
        const int value = arr[i];
        int j = i;
        while (j > 0 && arr[j - 1] > value) {
            arr[j] = arr[j - 1];
            --j;
        }
        arr[j] = value;
    }
}

void biv::binary_insertion_sort(int* arr, const int size) {
    for (int i = 1; i < size; ++i) {
        const int value = arr[i];
        int left = 0;
        int right = i;
        while (left < right) {
            const int middle = left + (right - left) / 2;
            if (arr[middle] <= value) {
                left = middle + 1;
            } else {
                right = middle;
            }
        }
        for (int j = i; j > left; --j) {
            arr[j] = arr[j - 1];
        }
        arr[left] = value;
    }
}

void biv::shell_sort(int* arr, const int size) {
    for (int gap = size / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < size; ++i) {
            const int value = arr[i];
            int j = i;
            while (j >= gap && arr[j - gap] > value) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = value;
        }
    }
}

namespace {
    int partition(int* arr, const int size) {
        const int middle = (size - 1) / 2;
        const int right = size - 1;
        if (arr[0] > arr[middle]) {
            std::swap(arr[0], arr[middle]);
        }
        if (arr[0] > arr[right]) {
            std::swap(arr[0], arr[right]);
        }
        if (arr[middle] > arr[right]) {
            std::swap(arr[middle], arr[right]);
        }
        const int pivot = arr[middle];

        int i = -1;
        int j = size;
        while (true) {
            do {
                ++i;
            } while (arr[i] < pivot);
            do {
                --j;
            } while (arr[j] > pivot);
            if (i >= j) {
                return j + 1;
            }
            std::swap(arr[i], arr[j]);
        }
    }

    void merge_sort_range(int* arr, int* buffer, const int size) {
        if (size < 2) {
            return;
        }
        const int middle = size / 2;
        merge_sort_range(arr, buffer, middle);
        merge_sort_range(arr + middle, buffer + middle, size - middle);

        int left = 0;
        int right = middle;
        int i = 0;
        while (left < middle && right < size) {
            if (arr[left] <= arr[right]) {
                buffer[i++] = arr[left++];
            } else {
                buffer[i++] = arr[right++];
            }
        }
        while (left < middle) {
            buffer[i++] = arr[left++];
        }
        while (right < size) {
            buffer[i++] = arr[right++];
        }
        for (int j = 0; j < size; ++j) {
            arr[j] = buffer[j];
        }
    }

    void sift_down(int* arr, const int size, int root) {
        while (root < size / 2) {
            int child = root * 2 + 1;
            if (child + 1 < size && arr[child + 1] > arr[child]) {
                ++child;
            }
            if (arr[root] >= arr[child]) {
                return;
            }
            std::swap(arr[root], arr[child]);
            root = child;
        }
    }

    void intro_sort_range(int* arr, int size, int depth) {
        while (size > 16) {
            if (depth == 0) {
                biv::heap_sort(arr, size);
                return;
            }
            --depth;
            const int middle = partition(arr, size);
            if (middle < size - middle) {
                intro_sort_range(arr, middle, depth);
                arr += middle;
                size -= middle;
            } else {
                intro_sort_range(arr + middle, size - middle, depth);
                size = middle;
            }
        }
        biv::insertion_sort(arr, size);
    }

    const int digit_bits = 8;
    const int radix = 1 << digit_bits;
    const int int_bits = std::numeric_limits<unsigned int>::digits;

    int radix_digit(const int value, const int shift) {
        // Переносим отрицательные числа перед неотрицательными.
        const unsigned int key = static_cast<unsigned int>(value) ^ (1u << (int_bits - 1));
        return (key >> shift) & (radix - 1);
    }

    void radix_pass(int* arr, int* buffer, const int size, const int shift, int* offsets) {
        for (int i = 0; i < size; ++i) {
            ++offsets[radix_digit(arr[i], shift) + 1];
        }
        int positions[radix];
        for (int i = 0; i < radix; ++i) {
            offsets[i + 1] += offsets[i];
            positions[i] = offsets[i];
        }
        for (int i = 0; i < size; ++i) {
            const int digit = radix_digit(arr[i], shift);
            buffer[positions[digit]++] = arr[i];
        }
        for (int i = 0; i < size; ++i) {
            arr[i] = buffer[i];
        }
    }

    void msd_sort_range(int* arr, int* buffer, const int size, const int shift) {
        if (size < 2 || shift < 0) {
            return;
        }
        int offsets[radix + 1] = {};
        radix_pass(arr, buffer, size, shift, offsets);
        for (int i = 0; i < radix; ++i) {
            const int start = offsets[i];
            const int length = offsets[i + 1] - start;
            if (length > 1) {
                msd_sort_range(arr + start, buffer + start, length, shift - digit_bits);
            }
        }
    }
}

void biv::quick_sort(int* arr, int size) {
    while (size > 1) {
        const int middle = partition(arr, size);
        if (middle < size - middle) {
            quick_sort(arr, middle);
            arr += middle;
            size -= middle;
        } else {
            quick_sort(arr + middle, size - middle);
            size = middle;
        }
    }
}

void biv::merge_sort(int* arr, const int size) {
    if (size < 2) {
        return;
    }
    int* buffer = new int[size];
    merge_sort_range(arr, buffer, size);
    delete[] buffer;
}

void biv::heap_sort(int* arr, const int size) {
    for (int i = size / 2 - 1; i >= 0; --i) {
        sift_down(arr, size, i);
    }
    for (int right = size - 1; right > 0; --right) {
        std::swap(arr[0], arr[right]);
        sift_down(arr, right, 0);
    }
}

void biv::intro_sort(int* arr, const int size) {
    int depth = 0;
    for (int n = size; n > 1; n /= 2) {
        depth += 2;
    }
    intro_sort_range(arr, size, depth);
}

void biv::msd_sort(int* arr, const int size) {
    if (size < 2) {
        return;
    }
    int* buffer = new int[size];
    msd_sort_range(arr, buffer, size, ((int_bits - 1) / digit_bits) * digit_bits);
    delete[] buffer;
}

void biv::lsd_sort(int* arr, const int size) {
    if (size < 2) {
        return;
    }
    int* buffer = new int[size];
    for (int shift = 0; shift < int_bits; shift += digit_bits) {
        int offsets[radix + 1] = {};
        radix_pass(arr, buffer, size, shift, offsets);
    }
    delete[] buffer;
}
