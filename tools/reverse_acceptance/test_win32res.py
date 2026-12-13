"""VS_VERSIONINFO payload comparison, including the wLength padding convention."""
import struct
import unittest

try:
    from . import win32res
except ImportError:
    import win32res


FIXED = {"signature": "feef04bd", "struct_version": 0x00010000,
         "file_version": [1, 2, 3, 4], "product_version": [1, 2, 3, 4],
         "file_flags_mask": 0x3F, "file_flags": 0, "file_os": 0x40004,
         "file_type": 1, "file_subtype": 0, "file_date": [0, 0]}


def build(comment, company="Acme"):
    """One VS_VERSIONINFO tree with a text leaf that is not 4-byte aligned."""
    return win32res.version_node({
        "key": "VS_VERSION_INFO",
        "fixed_file_info": FIXED,
        "children": [{
            "key": "StringFileInfo",
            "children": [{
                "key": "000004b0",
                "children": [{"key": "Comments", "text": comment},
                             {"key": "CompanyName", "text": company}],
            }],
        }],
    })


def offsets(buffer, offset=0, found=None):
    """Map every node key to (offset, content length, padded length)."""
    found = {} if found is None else found
    length, value_length, kind = struct.unpack_from("<HHH", buffer, offset)
    cursor = offset + 6
    while buffer[cursor:cursor + 2] != b"\0\0":
        cursor += 2
    key = buffer[offset + 6:cursor].decode("utf-16le")
    value_start = (cursor + 2 + 3) // 4 * 4
    value_bytes = value_length * 2 if kind == 1 else value_length
    content = value_start + value_bytes - offset
    found[key] = (offset, content, length)
    position = (value_start + value_bytes + 3) // 4 * 4
    while position + 6 <= offset + length:
        child, = struct.unpack_from("<H", buffer, position)
        if child == 0:
            break
        offsets(buffer, position, found)
        position = (position + child + 3) // 4 * 4
    return found


class VersionPayloadTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        # A comment length that leaves the Comments node two bytes short of a
        # 4-byte boundary, so both padding conventions are distinguishable, and
        # a root block that ends on a 4-byte boundary so the tolerated variant
        # has the same total length as the canonical payload.
        for length in range(0, 40):
            for company in range(0, 40):
                node = build("c" * length, "p" * company)
                data = win32res.encode_node(node)
                found = offsets(data)
                if found["Comments"][1] % 4 == 2 and len(data) % 4 == 0:
                    cls.node, cls.canonical = node, data
                    cls.comment = "c" * length
                    return
        raise AssertionError("no fixture leaves a two-byte trailing pad")

    def test_canonical_payload_needs_no_normalization(self):
        matched, padded = win32res.payload_matches(self.node, self.canonical)
        self.assertEqual(matched, self.canonical)
        self.assertEqual(padded, [])

    def test_wlength_may_count_the_nodes_own_alignment_padding(self):
        found = offsets(self.canonical)
        offset, content, _ = found["Comments"]
        self.assertEqual(content, found["Comments"][1])
        counted = bytearray(self.canonical)
        struct.pack_into("<H", counted, offset, content + 2)
        matched, padded = win32res.payload_matches(self.node, bytes(counted))
        self.assertEqual(matched, bytes(counted))
        self.assertEqual([(entry["key"], entry["content"], entry["wlength"]) for entry in padded],
                         [("Comments", content, content + 2)])

    def test_any_other_wlength_difference_is_rejected(self):
        found = offsets(self.canonical)
        offset, content, _ = found["Comments"]
        for value in (content + 4, content - 2):
            with self.subTest(wlength=value):
                changed = bytearray(self.canonical)
                struct.pack_into("<H", changed, offset, value)
                matched, padded = win32res.payload_matches(self.node, bytes(changed))
                self.assertIsNone(matched)
                self.assertEqual(padded, [])

    def test_padded_payload_still_has_to_match_byte_for_byte(self):
        found = offsets(self.canonical)
        offset, content, _ = found["Comments"]
        changed = bytearray(self.canonical)
        struct.pack_into("<H", changed, offset, content + 2)
        changed[offset + 20] ^= 0x20  # one character inside the Comments text
        matched, _ = win32res.payload_matches(self.node, bytes(changed))
        self.assertIsNone(matched)

    def test_declared_text_difference_is_rejected(self):
        other = build(self.comment + "x")
        matched, _ = win32res.payload_matches(other, self.canonical)
        self.assertIsNone(matched)

    def test_root_wlength_cannot_absorb_extra_trailing_bytes(self):
        changed = bytearray(self.canonical)
        struct.pack_into("<H", changed, 0, len(self.canonical) + 2)
        matched, _ = win32res.payload_matches(self.node, bytes(changed))
        self.assertIsNone(matched)

    def test_counted_padding_of_final_child_is_included_in_ancestor_lengths(self):
        node = build("example", "AB")
        canonical = win32res.encode_node(node)
        found = offsets(canonical)
        self.assertEqual(len(canonical) % 4, 2)
        padded = bytearray(canonical + b"\0\0")
        for key in ("CompanyName", "000004b0", "StringFileInfo", "VS_VERSION_INFO"):
            offset, _, length = found[key]
            struct.pack_into("<H", padded, offset, length + 2)
        matched, normalized = win32res.payload_matches(node, bytes(padded))
        self.assertEqual(matched, bytes(padded))
        self.assertEqual([entry["key"] for entry in normalized], ["CompanyName"])

        padded[-1] = 1
        self.assertIsNone(win32res.payload_matches(node, bytes(padded))[0])
        self.assertIsNone(win32res.payload_matches(node, bytes(padded[:-1]))[0])


if __name__ == "__main__":
    unittest.main()
