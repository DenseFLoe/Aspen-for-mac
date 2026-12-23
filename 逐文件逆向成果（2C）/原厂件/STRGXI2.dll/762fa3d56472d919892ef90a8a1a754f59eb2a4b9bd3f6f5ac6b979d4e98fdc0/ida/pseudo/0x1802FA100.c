// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FA100(__int64 *a1, _BYTE *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned __int8 v6; // [rsp+20h] [rbp-518h]
  unsigned __int64 i; // [rsp+28h] [rbp-510h]
  unsigned __int64 v8; // [rsp+70h] [rbp-4C8h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-4C0h]
  __int64 v10; // [rsp+80h] [rbp-4B8h]
  unsigned __int64 v11; // [rsp+88h] [rbp-4B0h]
  unsigned __int64 v12; // [rsp+90h] [rbp-4A8h]
  __int64 v13; // [rsp+98h] [rbp-4A0h]
  unsigned __int64 v14; // [rsp+A0h] [rbp-498h]
  unsigned __int64 v15; // [rsp+A8h] [rbp-490h]
  int v16; // [rsp+B0h] [rbp-488h]
  unsigned __int64 v17; // [rsp+C0h] [rbp-478h]
  __int64 v18; // [rsp+C8h] [rbp-470h]
  __int64 v19[4]; // [rsp+E0h] [rbp-458h] BYREF
  _QWORD v20[4]; // [rsp+100h] [rbp-438h] BYREF
  CHAR Buffer[1024]; // [rsp+120h] [rbp-418h] BYREF

  v18 = -2;
  v6 = 0;
  v16 = 1024;
  Buffer[0] = 0;
  if ( GetEnvironmentVariableA("LSHOST", Buffer, 0x400u) != 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, " ,:\t\n");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, Buffer);
    sub_1802DDE30(v19, (__int64 *)&v8, v20);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
    v13 = v8;
    for ( i = v8; ; i += 32LL )
    {
      v15 = v9;
      v12 = v9;
      if ( i >= v9 )
        break;
      if ( *(_QWORD *)(i + 24) < 0x10u )
        v2 = stricmp((const char *)i, "NO-NET");
      else
        v2 = stricmp(*(const char **)i, "NO-NET");
      if ( v2 == 0
        || (*(_QWORD *)(i + 24) < 0x10u
          ? (v3 = stricmp((const char *)i, "NO_NET"))
          : (v3 = stricmp(*(const char **)i, "NO_NET")),
            v3 == 0
         || (*(_QWORD *)(i + 24) < 0x10u
           ? (v4 = stricmp((const char *)i, "NONET"))
           : (v4 = stricmp(*(const char **)i, "NONET")),
             v4 == 0)) )
      {
        *a2 = 1;
        sub_18024CA80((__int64)a1, *a1, a1[1]);
        a1[1] = *a1;
        break;
      }
      v14 = i;
      sub_180256880(a1, i);
      v11 = i;
      v17 = v11;
    }
    v6 = 1;
    sub_180250C60((__int64 *)&v8);
  }
  return v6;
}
