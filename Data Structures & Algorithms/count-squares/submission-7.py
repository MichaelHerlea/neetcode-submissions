class CountSquares:

    def __init__(self):
        self._points = defaultdict(int)

    def add(self, point: List[int]) -> None:
        self._points[tuple(point)] += 1

    def count(self, point: List[int]) -> int:
        result = 0
        px, py = point
        for (x, y), cnt in list(self._points.items()):
            if abs(px - x) != abs(py - y) or px == x or py == y:
                continue
            result += cnt * self._points[(px, y)] * self._points[(x, py)]
        return result
        
