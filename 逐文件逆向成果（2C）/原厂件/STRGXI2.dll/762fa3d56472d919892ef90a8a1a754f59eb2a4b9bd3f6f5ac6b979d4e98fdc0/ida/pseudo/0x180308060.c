__int64 __fastcall sub_180308060(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  unsigned __int8 v4; // [rsp+40h] [rbp-488h]
  int iError; // [rsp+44h] [rbp-484h]
  const char *v6; // [rsp+48h] [rbp-480h]
  const char *Str; // [rsp+50h] [rbp-478h]
  size_t v8; // [rsp+58h] [rbp-470h]
  __int16 v9[2]; // [rsp+70h] [rbp-458h] BYREF
  unsigned int v10; // [rsp+74h] [rbp-454h]
  _BYTE v11[32]; // [rsp+80h] [rbp-448h] BYREF
  char String[1040]; // [rsp+A0h] [rbp-428h] BYREF

  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v6 = (const char *)a2;
  else
    v6 = *(const char **)a2;
  v9[0] = 2;
  v10 = inet_addr(v6);
  if ( qword_18054D1D8 == nullptr )
    qword_18054D1D8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))sub_180017290(1u);
  iError = qword_18054D1D8(v9, 16, String, 1025, v11, 32, 8);
  WSASetLastError(iError);
  v4 = iError;
  if ( (_BYTE)iError == 0 )
  {
    Str = strlwr(String);
    if ( *Str != 0 )
    {
      v8 = strlen(Str);
      std::string::assign(a3, Str, v8);
    }
    else
    {
      std::string::assign(a3, Str, 0);
    }
    return 1;
  }
  return v4;
}
