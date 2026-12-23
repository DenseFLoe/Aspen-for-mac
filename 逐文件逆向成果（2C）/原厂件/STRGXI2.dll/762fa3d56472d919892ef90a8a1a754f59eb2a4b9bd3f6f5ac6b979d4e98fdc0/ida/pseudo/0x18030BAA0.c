__int64 __fastcall sub_18030BAA0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        _DWORD *a10)
{
  unsigned __int8 v11; // [rsp+30h] [rbp-E18h]
  char String[4]; // [rsp+34h] [rbp-E14h] BYREF
  char v13[4]; // [rsp+38h] [rbp-E10h] BYREF
  char v14[4]; // [rsp+3Ch] [rbp-E0Ch] BYREF
  int v15; // [rsp+40h] [rbp-E08h]
  char Destination[4]; // [rsp+44h] [rbp-E04h] BYREF
  char v17[8]; // [rsp+48h] [rbp-E00h] BYREF
  char *v18; // [rsp+50h] [rbp-DF8h]
  char *v19; // [rsp+58h] [rbp-DF0h]
  __int64 v20; // [rsp+60h] [rbp-DE8h]
  __int64 v21; // [rsp+68h] [rbp-DE0h]
  unsigned __int64 v22; // [rsp+70h] [rbp-DD8h]
  __int64 v23; // [rsp+78h] [rbp-DD0h]
  __int64 v24; // [rsp+80h] [rbp-DC8h]
  __int64 v25; // [rsp+88h] [rbp-DC0h]
  __int64 v26; // [rsp+90h] [rbp-DB8h]
  _BYTE *v27; // [rsp+98h] [rbp-DB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+A0h] [rbp-DA8h]
  char *v29; // [rsp+A8h] [rbp-DA0h]
  char *v30; // [rsp+B0h] [rbp-D98h]
  _BYTE v31[40]; // [rsp+B8h] [rbp-D90h] BYREF
  __int64 v32[426]; // [rsp+E0h] [rbp-D68h] BYREF

  v11 = 0;
  v26 = *(_QWORD *)(a2 + 16);
  if ( v26 != 0 )
  {
    memset(v32, 0, 0xD45u);
    LODWORD(v32[0]) = 3397;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
    {
      v18 = (char *)a3;
    }
    else
    {
      v18 = v29;
      v18 = *(char **)a3;
    }
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v19 = (char *)a2;
    }
    else
    {
      v19 = v30;
      v19 = *(char **)a2;
    }
    v15 = sub_180019890(v19, v18, 0, 0, (__int64)v32);
    if ( v15 != 0 )
    {
      if ( a10 != nullptr )
        *a10 = v15;
    }
    else
    {
      if ( BYTE2(v32[44]) != 0 )
        v22 = strlen((const char *)&v32[44] + 2);
      else
        v22 = 0;
      std::string::assign(a4, (const char *)&v32[44] + 2, v22);
      strncpy(String, (const char *)&v32[44] + 2, 2u);
      v20 = 2;
      String[2] = 0;
      *a5 = atoi(String);
      if ( *a5 == 4 )
      {
        strncpy(Destination, (const char *)&v32[45], 3u);
        v24 = 3;
        Destination[3] = 0;
        *a8 = atoi(Destination);
        strncpy(v17, (const char *)&v32[45] + 6, 3u);
        v21 = 3;
        v17[3] = 0;
        *a9 = atoi(v17);
        strncpy(v13, (const char *)&v32[45] + 3, 3u);
        v23 = 3;
        v13[3] = 0;
        *a6 = atoi(v13);
        strncpy(v14, (const char *)&v32[46] + 1, 3u);
        v25 = 3;
        v14[3] = 0;
        *a7 = atoi(v14);
        if ( a10 != nullptr )
          *a10 = 0;
        v11 = 1;
      }
    }
  }
  v27 = v31;
  v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v31,
                                                                                                "SLMLog: GetUnifiedLicens"
                                                                                                "eInfo returned vendorInfo:",
                                                                                                (__int64)a4);
  sub_1802E9DE0(v28);
  return v11;
}
