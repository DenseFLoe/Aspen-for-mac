__int64 __fastcall sub_18030B820(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int *a4,
        int *a5,
        int *a6,
        _DWORD *a7)
{
  unsigned __int8 v8; // [rsp+30h] [rbp-DB8h]
  char Destination[4]; // [rsp+34h] [rbp-DB4h] BYREF
  char v10[4]; // [rsp+38h] [rbp-DB0h] BYREF
  char String[4]; // [rsp+3Ch] [rbp-DACh] BYREF
  int v12; // [rsp+40h] [rbp-DA8h]
  char *v13; // [rsp+48h] [rbp-DA0h]
  unsigned __int64 v14; // [rsp+50h] [rbp-D98h]
  __int64 v15; // [rsp+58h] [rbp-D90h]
  __int64 v16; // [rsp+60h] [rbp-D88h]
  __int64 v17; // [rsp+68h] [rbp-D80h]
  __int64 v18; // [rsp+70h] [rbp-D78h]
  char *v19; // [rsp+78h] [rbp-D70h]
  __int64 v20[426]; // [rsp+80h] [rbp-D68h] BYREF

  v8 = 0;
  v18 = *(_QWORD *)(a2 + 16);
  if ( v18 != 0 )
  {
    memset(v20, 0, 0xD45u);
    LODWORD(v20[0]) = 3397;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v13 = (char *)a2;
    }
    else
    {
      v13 = v19;
      v13 = *(char **)a2;
    }
    v12 = sub_180019890(v13, (char *)&Default, 0, 0, (__int64)v20);
    if ( v12 != 0 )
    {
      if ( a7 != nullptr )
        *a7 = v12;
    }
    else
    {
      if ( BYTE2(v20[44]) != 0 )
        v14 = strlen((const char *)&v20[44] + 2);
      else
        v14 = 0;
      std::string::assign(a3, (const char *)&v20[44] + 2, v14);
      strncpy(String, (const char *)&v20[44] + 2, 2u);
      v17 = 2;
      String[2] = 0;
      *a4 = atoi(String);
      strncpy(Destination, (const char *)&v20[44] + 6, 2u);
      v16 = 2;
      Destination[2] = 0;
      *a5 = atoi(Destination);
      strncpy(v10, (const char *)&v20[45], 2u);
      v15 = 2;
      v10[2] = 0;
      *a6 = atoi(v10);
      if ( a7 != nullptr )
        *a7 = 0;
      return 1;
    }
  }
  return v8;
}
