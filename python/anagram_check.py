def is_anagram(s: str, t: str) -> bool:
    if len(s) != len(t):
        return False

    freq = [0] * 26

    for c in s:
        freq[ord(c) - ord('a')] += 1

    for c in t:
        freq[ord(c) - ord('a')] -= 1

    return all(f == 0 for f in freq)


if __name__ == "__main__":
    print(is_anagram("listen", "silent"))
