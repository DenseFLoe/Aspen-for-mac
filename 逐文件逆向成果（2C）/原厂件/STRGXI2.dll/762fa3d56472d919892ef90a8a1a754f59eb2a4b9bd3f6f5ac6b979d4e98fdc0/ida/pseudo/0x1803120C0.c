__int64 __fastcall sub_1803120C0(__int64 a1, char *a2)
{
  __int64 result; // rax
  char *i; // [rsp+20h] [rbp-18h]
  char *v5; // [rsp+48h] [rbp+10h]

  v5 = a2;
  for ( i = a2; ; v5 = i )
  {
    result = (unsigned int)i[25];
    if ( i[25] != 0 )
      break;
    sub_1803120C0(a1, *((_QWORD *)i + 2));
    i = *(char **)i;
    std::string::_Tidy(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v5 + 32),
      1,
      0);
    j_free(v5);
  }
  return result;
}
