__int64 __fastcall sub_180307EA0(
        __int64 a1,
        _QWORD *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-238h]
  __int64 v5; // [rsp+28h] [rbp-230h] BYREF
  int iError; // [rsp+30h] [rbp-228h]
  char *Str; // [rsp+38h] [rbp-220h]
  _QWORD *v8; // [rsp+40h] [rbp-218h]
  unsigned __int64 v9; // [rsp+48h] [rbp-210h]
  int v10; // [rsp+50h] [rbp-208h]
  _QWORD *v11; // [rsp+58h] [rbp-200h]
  __int64 v12; // [rsp+60h] [rbp-1F8h]
  _DWORD v13[14]; // [rsp+68h] [rbp-1F0h] BYREF
  struct WSAData WSAData; // [rsp+A0h] [rbp-1B8h] BYREF

  memset(&WSAData, 0, sizeof(WSAData));
  WSAStartup(0x202u, &WSAData);
  v4 = 0;
  v5 = 0;
  memset(v13, 0, 0x30u);
  v13[1] = 2;
  v13[3] = 6;
  v13[0] = 2;
  if ( a2[3] < 0x10u )
  {
    v8 = a2;
  }
  else
  {
    v8 = v11;
    v8 = (_QWORD *)*a2;
  }
  if ( qword_18054AFA0 == nullptr )
    qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
  iError = qword_18054AFA0(v8, 0, v13, &v5);
  WSASetLastError(iError);
  v10 = iError;
  while ( v5 != 0 && *(_DWORD *)(v5 + 12) != 6 )
    v5 = *(_QWORD *)(v5 + 40);
  if ( v5 != 0 )
  {
    v12 = *(_QWORD *)(v5 + 32);
    Str = inet_ntoa(*(struct in_addr *)(*(_QWORD *)(v5 + 32) + 4LL));
    if ( *Str != 0 )
      v9 = strlen(Str);
    else
      v9 = 0;
    std::string::assign(a3, Str, v9);
    return 1;
  }
  return v4;
}
