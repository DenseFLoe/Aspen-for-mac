__int64 __fastcall sub_180330340(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_QWORD *)a1 != 0 )
  {
    sub_1803281F0(
      *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a1,
      *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 8));
    j_free(*(void **)a1);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  return result;
}
