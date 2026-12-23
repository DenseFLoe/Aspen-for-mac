__int64 __fastcall sub_180307240(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        _DWORD *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+20h] [rbp-1058h]
  __int64 v8; // [rsp+28h] [rbp-1050h]
  size_t v9; // [rsp+40h] [rbp-1038h]
  char Str[4096]; // [rsp+60h] [rbp-1018h] BYREF

  v7 = 0;
  Str[0] = 0;
  if ( (unsigned __int64)a3[3] < 0x10 )
    v8 = (__int64)a3;
  else
    v8 = *a3;
  if ( (unsigned __int64)a2[3] < 0x10 )
    v5 = sub_1801196D0((__int64)a2, v8, (__int64)Str, 0x1000u);
  else
    v5 = sub_1801196D0(*a2, v8, (__int64)Str, 0x1000u);
  if ( a5 != nullptr )
    *a5 = v5;
  if ( v5 == 0 )
  {
    if ( Str[0] != 0 )
    {
      v9 = strlen(Str);
      std::string::assign(a4, Str, v9);
    }
    else
    {
      std::string::assign(a4, Str, 0);
    }
    return 1;
  }
  return v7;
}
