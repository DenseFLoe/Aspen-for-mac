// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E4820(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  char v2; // [rsp+20h] [rbp-4B8h]
  __int64 v3; // [rsp+28h] [rbp-4B0h] BYREF
  unsigned int i; // [rsp+30h] [rbp-4A8h]
  int v5; // [rsp+34h] [rbp-4A4h]
  int v6; // [rsp+38h] [rbp-4A0h]
  int iError; // [rsp+3Ch] [rbp-49Ch]
  int namelen; // [rsp+40h] [rbp-498h]
  char *Str; // [rsp+48h] [rbp-490h]
  unsigned __int64 v10; // [rsp+50h] [rbp-488h]
  int v11; // [rsp+58h] [rbp-480h]
  size_t v12; // [rsp+60h] [rbp-478h]
  __int64 v13; // [rsp+68h] [rbp-470h]
  _DWORD v14[12]; // [rsp+70h] [rbp-468h] BYREF
  _BYTE v15[16]; // [rsp+A0h] [rbp-438h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-428h]
  __int64 v17; // [rsp+B8h] [rbp-420h]
  char name[1024]; // [rsp+C0h] [rbp-418h] BYREF

  v13 = -2;
  v6 = 0;
  v16 = 0;
  v17 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 0, 0);
  v3 = 0;
  memset(v14, 0, sizeof(v14));
  v14[1] = 2;
  v14[3] = 6;
  v14[0] = 2;
  v11 = 1024;
  namelen = 1024;
  if ( gethostname(name, 1024) == 0 )
  {
    if ( qword_18054AFA0 == nullptr )
      qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
    iError = qword_18054AFA0(name, 0, v14, &v3);
    WSASetLastError(iError);
    if ( iError == 0 )
    {
      while ( v3 != 0 && *(_DWORD *)(v3 + 12) != 6 )
        v3 = *(_QWORD *)(v3 + 40);
      if ( v3 != 0 )
      {
        if ( strnicmp(*(const char **)(v3 + 24), name, namelen) == 0 )
        {
          if ( qword_18054AFA0 == nullptr )
            qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
          v5 = qword_18054AFA0("localhost", 0, v14, &v3);
          WSASetLastError(v5);
          if ( v5 == 0 )
          {
            while ( v3 != 0 && *(_DWORD *)(v3 + 12) != 6 )
              v3 = *(_QWORD *)(v3 + 40);
          }
        }
        v2 = 2;
        for ( i = strlen(*(const char **)(v3 + 24)) - 1; i != 0 && v2 != 0; --i )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v3 + 24) + i) == 46 )
            --v2;
        }
        if ( i != 0 && v2 == 0 )
        {
          v12 = i + 2;
          if ( v12 <= strlen(*(const char **)(v3 + 24)) - 1 )
          {
            Str = (char *)(i + 2 + *(_QWORD *)(v3 + 24));
            if ( *Str != 0 )
              v10 = strlen(Str);
            else
              v10 = 0;
            std::string::assign(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
              Str,
              v10);
          }
        }
      }
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  v6 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
  return a1;
}
