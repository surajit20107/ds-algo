/**
 * @param {number[]} nums
 * @param {number} target
 * @return {number[]}
 */
var targetIndices = function(nums, target) {
    let less = 0;
    let eq = 0;
    let ans = [];

    for (const val of nums) {
        if (val < target) less++;
        if (val === target) eq++;
    }

    for (let i = less; i < less + eq; i++) {
        ans.push(i);
    }

    return ans;
};