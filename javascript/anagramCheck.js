function isAnagram(s, t) {
    if (s.length !== t.length) return false;

    const freq = new Array(26).fill(0);

    for (let ch of s)
        freq[ch.charCodeAt(0) - 97]++;

    for (let ch of t)
        freq[ch.charCodeAt(0) - 97]--;

    return freq.every(f => f === 0);
}

console.log(isAnagram("listen", "silent"));
