class NumArray:

    def __init__(self, nums):
        self.sum = 0
        self.output_arr = []
        for i in range(0, len(nums)):
            self.sum += nums[i]
            self.output_arr.append(sum)

    def sumRange(self, left: int, right: int, index=1) -> int:
        if left == 0 if index == 0 else 1:
            return self.output_arr[right - index]
        else:
            return self.output_arr[right - index] - self.output_arr[left - 1 - index]


# Your NumArray object will be instantiated and called as such:
# obj = NumArray(nums)
# param_1 = obj.sumRange(left,right)
