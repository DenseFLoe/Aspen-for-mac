// Hidden C++ exception states: #wind=1
_BYTE *__fastcall sub_18033EA50(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE *v3; // [rsp+20h] [rbp-48h]

  v3 = (_BYTE *)sub_180341A80(a1);
  v3[24] = 0;
  v3[25] = 0;
  try
  {
    if ( v3 != (_BYTE *)-32LL )
      sub_18033E9C0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v3 + 32), a2);
  }
  catch ( ... )
  {
    j_free(v3);
    throw;
  }
  return v3;
}
