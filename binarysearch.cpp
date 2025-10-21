#include <iostream>
#include <vector> // Using vector for dynamic arrays

// Function to perform binary search
int binarySearch(const std::vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // Calculate middle index safely

        if (arr[mid] == target) {
            return mid; // Element found, return its index
        } else if (arr[mid] < target) {
            low = mid + 1; // Target is in the right half
        } else {
            high = mid - 1; // Target is in the left half
        }
    }

    return -1; // Element not found
}

int main() {
    std::vector<int> sortedArray = {1, 5, 8, 12, 16, 20, 25, 30};
    int targetElement = 16;

    int resultIndex = binarySearch(sortedArray, targetElement);

    if (resultIndex != -1) {
        std::cout << "Element " << targetElement << " found at index: " << resultIndex << std::endl;
    } else {
        std::cout << "Element " << targetElement << " not found in the array." << std::endl;
    }

    // Example for an element not found
    targetElement = 10;
    resultIndex = binarySearch(sortedArray, targetElement);
    if (resultIndex != -1) {
        std::cout << "Element " << targetElement << " found at index: " << resultIndex << std::endl;
    } else {
        std::cout << "Element " << targetElement << " not found in the array." << std::endl;
    }

    return 0;
}
