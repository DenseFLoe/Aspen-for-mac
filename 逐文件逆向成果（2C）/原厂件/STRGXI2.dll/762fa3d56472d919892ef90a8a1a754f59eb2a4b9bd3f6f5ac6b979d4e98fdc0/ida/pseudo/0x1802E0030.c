__int64 __fastcall sub_1802E0030(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-48h]
  char addr[4]; // [rsp+24h] [rbp-44h] BYREF
  char *cp; // [rsp+28h] [rbp-40h]
  char *Str; // [rsp+30h] [rbp-38h]
  unsigned __int64 v7; // [rsp+38h] [rbp-30h]
  unsigned __int64 v8; // [rsp+40h] [rbp-28h]
  struct hostent *v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  char *v11; // [rsp+58h] [rbp-10h]

  v3 = 0;
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
  {
    v7 = 0;
    std::string::assign(a2, &Default, 0);
    if ( *(_QWORD *)(a1 + 24) < 0x10u )
    {
      cp = (char *)a1;
    }
    else
    {
      cp = v11;
      cp = *(char **)a1;
    }
    *(_DWORD *)addr = inet_addr(cp);
    v9 = gethostbyaddr(addr, 4, 2);
    if ( v9 != nullptr )
    {
      Str = v9->h_name;
      if ( *Str != 0 )
        v8 = strlen(Str);
      else
        v8 = 0;
      std::string::assign(a2, Str, v8);
      return 1;
    }
    else
    {
      sub_1802495B0(a2, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1);
      return 0;
    }
  }
  return v3;
}
