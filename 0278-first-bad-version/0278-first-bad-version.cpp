// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
    return *ranges::lower_bound(
        views::iota(1, n),
        true,
        less{},
        isBadVersion
    );
}
};