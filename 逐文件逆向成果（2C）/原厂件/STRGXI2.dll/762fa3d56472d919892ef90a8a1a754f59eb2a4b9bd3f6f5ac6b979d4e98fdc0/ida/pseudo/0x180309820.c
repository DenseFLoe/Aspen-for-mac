__int64 __fastcall sub_180309820(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  int v4; // eax
  unsigned __int8 v6; // [rsp+30h] [rbp-DA8h]
  char *v7; // [rsp+38h] [rbp-DA0h]
  size_t v8; // [rsp+48h] [rbp-D90h]
  _DWORD v9[88]; // [rsp+70h] [rbp-D68h] BYREF
  char v10; // [rsp+1D2h] [rbp-C06h]
  char Str[1053]; // [rsp+9A3h] [rbp-435h] BYREF

  v6 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    v9[0] = 3397;
    v10 = 0;
    v7 = a3[3] < 0x10u ? (char *)a3 : (char *)*a3;
    v4 = *(_QWORD *)(a2 + 24) < 0x10u
       ? sub_180019890((char *)a2, v7, 0, 0, (__int64)v9)
       : sub_180019890(*(char **)a2, v7, 0, 0, (__int64)v9);
    if ( v4 == 0 )
    {
      if ( Str[0] != 0 )
      {
        v8 = strlen(Str);
        std::string::assign(a4, Str, v8);
      }
      else
      {
        std::string::assign(a4, Str, 0);
      }
      return 1;
    }
  }
  return v6;
}
