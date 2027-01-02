/**
 * @param {string} s
 * @return {number}
 */
var secondHighest = function(s) {
    let great = -1;
    let sGreat = -1;

    for (const ch of s) {
        if (ch >= '0' && ch <= '9') {
            const digit = parseInt(ch);

            if (digit > great) {
                sGreat = great;
                great = digit;
            } else if (digit < great && digit > sGreat) {
                sGreat = digit;
            }
        }
    }

    return sGreat;
};