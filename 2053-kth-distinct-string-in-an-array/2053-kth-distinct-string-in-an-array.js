/**
 * @param {string[]} arr
 * @param {number} k
 * @return {string}
 */
var kthDistinct = function(arr, k) {
    const mp = new Map();

    for (const val of arr) {
        mp.set(val, (mp.get(val) || 0) + 1);
    }

    for (const val of arr) {
        if (mp.get(val) === 1) {
            k--;
            if (k === 0) return val;
        }
    }

    return "";
};