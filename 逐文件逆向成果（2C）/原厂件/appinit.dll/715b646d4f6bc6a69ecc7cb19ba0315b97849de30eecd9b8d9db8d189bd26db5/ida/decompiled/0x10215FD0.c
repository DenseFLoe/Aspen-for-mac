std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10215FD0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t v2[10]; // [esp+8h] [ebp-474h] BYREF
  size_t v3; // [esp+30h] [ebp-44Ch]
  int v4; // [esp+34h] [ebp-448h]
  char *Str; // [esp+38h] [ebp-444h]
  int v6; // [esp+3Ch] [ebp-440h]
  int namelen; // [esp+40h] [ebp-43Ch]
  int iError; // [esp+44h] [ebp-438h]
  size_t i; // [esp+48h] [ebp-434h]
  int v10; // [esp+4Ch] [ebp-430h] BYREF
  char v11; // [esp+53h] [ebp-429h]
  _DWORD v12[6]; // [esp+54h] [ebp-428h] BYREF
  char name[1024]; // [esp+6Ch] [ebp-410h] BYREF
  int v14; // [esp+478h] [ebp-4h]

  v4 = 0;
  sub_102133B0(v12);
  v14 = 0;
  v10 = 0;
  memset(v2, 0, 0x20u);
  v2[1] = 2;
  v2[3] = 6;
  v2[0] = 2;
  v2[8] = 1024;
  namelen = 1024;
  if ( gethostname(name, 1024) == 0 )
  {
    if ( dword_1040F8E4 == nullptr )
      dword_1040F8E4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10219DA0(0);
    iError = dword_1040F8E4(name, 0, v2, &v10);
    WSASetLastError(iError);
    if ( iError == 0 )
    {
      while ( v10 != 0 && *(_DWORD *)(v10 + 12) != 6 )
        v10 = *(_DWORD *)(v10 + 28);
      if ( v10 != 0 )
      {
        if ( _strnicmp(*(const char **)(v10 + 20), name, namelen) == 0 )
        {
          if ( dword_1040F8E4 == nullptr )
            dword_1040F8E4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10219DA0(0);
          v6 = dword_1040F8E4("localhost", 0, v2, &v10);
          WSASetLastError(v6);
          if ( v6 == 0 )
          {
            while ( v10 != 0 && *(_DWORD *)(v10 + 12) != 6 )
              v10 = *(_DWORD *)(v10 + 28);
          }
        }
        v11 = 2;
        for ( i = strlen(*(const char **)(v10 + 20)) - 1; i != 0 && v11 != 0; --i )
        {
          if ( *(_BYTE *)(*(_DWORD *)(v10 + 20) + i) == 46 )
            --v11;
        }
        if ( i != 0 && v11 == 0 && i + 2 <= strlen(*(const char **)(v10 + 20)) - 1 )
        {
          Str = (char *)(*(_DWORD *)(v10 + 20) + i + 2);
          v3 = strlen(Str);
          v2[9] = v3;
          std::string::assign(v12, Str, v3);
        }
      }
    }
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v4 |= 1u;
  v14 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
  return a1;
}
