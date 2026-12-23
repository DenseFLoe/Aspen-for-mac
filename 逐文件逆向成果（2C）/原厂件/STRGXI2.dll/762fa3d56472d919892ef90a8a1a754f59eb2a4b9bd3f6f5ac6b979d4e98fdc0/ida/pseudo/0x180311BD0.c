__int64 __fastcall sub_180311BD0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-448h]
  const char *Str; // [rsp+28h] [rbp-440h]
  size_t v5; // [rsp+30h] [rbp-438h]
  char name[1040]; // [rsp+40h] [rbp-428h] BYREF

  v3 = 0;
  if ( gethostname(name, 1024) == 0 )
  {
    Str = strlwr(name);
    if ( *Str != 0 )
    {
      v5 = strlen(Str);
      std::string::assign(a2, Str, v5);
    }
    else
    {
      std::string::assign(a2, Str, 0);
    }
    return 1;
  }
  return v3;
}
