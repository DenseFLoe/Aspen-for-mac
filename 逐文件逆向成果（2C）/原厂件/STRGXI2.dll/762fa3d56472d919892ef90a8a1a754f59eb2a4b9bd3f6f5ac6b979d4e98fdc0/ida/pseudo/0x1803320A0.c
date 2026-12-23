__int64 __fastcall sub_1803320A0(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8),
    0,
    0);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 0;
  sub_18001AE80();
  sub_18001C230(0);
  return a1;
}
