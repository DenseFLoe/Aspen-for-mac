__int64 __fastcall sub_180309990(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+30h] [rbp-DA8h]
  char *v8; // [rsp+38h] [rbp-DA0h]
  size_t v9; // [rsp+48h] [rbp-D90h]
  _DWORD v10[88]; // [rsp+70h] [rbp-D68h] BYREF
  char Str[3054]; // [rsp+1D2h] [rbp-C06h] BYREF

  v7 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 && *(_QWORD *)(a3 + 16) != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
  {
    v10[0] = 3397;
    Str[0] = 0;
    v8 = a4[3] < 0x10u ? (char *)a4 : (char *)*a4;
    v5 = *(_QWORD *)(a3 + 24) < 0x10u
       ? sub_180019890((char *)a3, v8, 0, 0, (__int64)v10)
       : sub_180019890(*(char **)a3, v8, 0, 0, (__int64)v10);
    if ( v5 == 0 )
    {
      if ( Str[0] != 0 )
      {
        v9 = strlen(Str);
        std::string::assign(a5, Str, v9);
      }
      else
      {
        std::string::assign(a5, Str, 0);
      }
      return 1;
    }
  }
  return v7;
}
