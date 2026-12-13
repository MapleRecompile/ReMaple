"""Identify the v083 login controls in the Native 800×600 captures."""

HEADER = b"P6\n800 600\n255\n"
# The book, button edges and feet stay visible during the login logo animation.
LOGIN_PIXELS = (
    (679, 250, (136, 68, 0)),
    (501, 344, (204, 102, 17)),
    (687, 369, (57, 70, 39)),
    (604, 391, (170, 85, 17)),
    (386, 321, (170, 102, 17)),
    (413, 352, (187, 85, 0)),
    (103, 434, (119, 204, 68)),
)


def find_login_frame(directory, checked):
    for path in sorted(directory.glob("present_*.ppm")):
        if path in checked or path.stat().st_size != len(HEADER) + 800 * 600 * 3:
            continue
        checked.add(path)
        with path.open("rb") as frame:
            if frame.read(len(HEADER)) != HEADER:
                continue
            for x, y, color in LOGIN_PIXELS:
                frame.seek(len(HEADER) + 3 * (800 * y + x))
                sample = frame.read(3)
                if len(sample) != 3 or any(abs(actual - expected) > 16 for actual, expected in zip(sample, color)):
                    break
            else:
                return path
    return None
