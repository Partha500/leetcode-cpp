//Merge sort
class Solution {
public:
    void merge(vector<int>& a, vector<int>& temp, int l, int mid, int h) {
        int i = l, j = mid + 1, k = l;

        while (i <= mid && j <= h) {
            if (a[i] <= a[j]) temp[k++] = a[i++];
            else temp[k++] = a[j++];
        }
        while (i <= mid) temp[k++] = a[i++];
        while (j <= h) temp[k++] = a[j++];

        for (int x = l; x <= h; x++) a[x] = temp[x];
    }

    void mergeSort(vector<int>& a, vector<int>& temp, int l, int h) {
        if (l >= h) return;              // 0 or 1 element is sorted
        int mid = l + (h - l) / 2;
        mergeSort(a, temp, l, mid);      // sort left half
        mergeSort(a, temp, mid + 1, h);  // sort right half
        merge(a, temp, l, mid, h);       // combine them
    }

    vector<int> sortArray(vector<int>& nums) {
        vector<int> temp(nums.size());
        mergeSort(nums, temp, 0, nums.size() - 1);
        return nums;
    }
};


//Heap sort   
class Solution {
public:
    // push arr[i] down until the subtree at i is a max heap
    void heapify(vector<int>& arr, int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest]) largest = left;
        if (right < n && arr[right] > arr[largest]) largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();

        // step 1: build a max heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(nums, n, i);
        }

        // step 2: move the largest to the end, then fix the heap
        for (int end = n - 1; end > 0; end--) {
            swap(nums[0], nums[end]);
            heapify(nums, end, 0);
        }

        return nums;
    }
};