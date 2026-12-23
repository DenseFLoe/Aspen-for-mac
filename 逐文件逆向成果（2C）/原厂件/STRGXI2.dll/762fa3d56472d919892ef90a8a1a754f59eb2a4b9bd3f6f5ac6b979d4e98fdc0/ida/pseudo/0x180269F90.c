__int64 __fastcall sub_180269F90(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        __int64 a5)
{
  unsigned __int8 v6; // [rsp+20h] [rbp-18h]

  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128), a3);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160), a4);
  *(_QWORD *)(a1 + 48) = a2;
  if ( a5 != 0 )
  {
    v6 = sub_18025C290(a5, (__int64)&unk_1803DD338, a1 + 104);
    if ( v6 == 0 )
      *(_DWORD *)(a1 + 104) = 0;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 != 0 )
    sub_180276B30(&unk_1804EDD98, a1, *(unsigned int *)(a1 + 256));
  return v6;
}
