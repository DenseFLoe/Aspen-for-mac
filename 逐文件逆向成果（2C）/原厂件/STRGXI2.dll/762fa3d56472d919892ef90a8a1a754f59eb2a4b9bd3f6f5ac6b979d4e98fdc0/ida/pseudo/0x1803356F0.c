__int64 __fastcall sub_1803356F0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  char *v2; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-38h]
  char *Str; // [rsp+28h] [rbp-30h]
  size_t v6; // [rsp+38h] [rbp-20h]

  v4 = 0;
  if ( unk_18054D698 < 0x10u )
    v2 = getenv((const char *)&unk_18054D680);
  else
    v2 = getenv(unk_18054D680);
  Str = v2;
  if ( v2 != nullptr )
  {
    if ( *v2 != 0 )
    {
      v6 = strlen(v2);
      std::string::assign(a2, Str, v6);
    }
    else
    {
      std::string::assign(a2, v2, 0);
    }
    v4 = 1;
  }
  if ( v4 == 0 )
    return (unsigned __int8)sub_1802E7BC0((__int64)&unk_18054D680, a2);
  return v4;
}
