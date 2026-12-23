int __cdecl sub_10238040(LPCWCH lpWideCharStr, char a2, char a3)
{
  unsigned int i; // esi
  int v4; // edi
  const unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // ebx
  int v7; // eax
  char *v8; // eax
  __int16 v9; // cx
  int result; // eax
  unsigned int j; // ecx
  int v12; // eax

  for ( i = 0; i < dword_103D73AC; ++i )
  {
    v4 = *(_DWORD *)(dword_103D73A8 + 4 * i);
    v5 = (const unsigned __int16 *)sub_10244710(*(LPCWCH *)v4, dword_103D734C, Size);
    v6 = (unsigned __int16 *)v5;
    if ( v5 != nullptr )
    {
      v7 = wcscmp(v5, lpWideCharStr);
      if ( v7 != 0 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 == 0 )
      {
        if ( *(_BYTE *)(v4 + 4) == 0 || a2 == 0 && (++dword_103D73B8, *(_BYTE *)(v4 + 4) == 0) )
        {
          if ( a2 != 0 )
            --dword_103D73B8;
        }
        *(_BYTE *)(v4 + 4) = a2;
      }
      v8 = (char *)v6;
      do
      {
        v9 = *(_WORD *)v8;
        v8 += 2;
      }
      while ( v9 != 0 );
      memset(v6, 0, 2 * ((v8 - (char *)(v6 + 1)) >> 1));
      free(v6);
    }
  }
  result = dword_103D73B8;
  if ( dword_103D73B8 >= (unsigned int)dword_103D73AC )
  {
    for ( j = 0; j < dword_103D73AC; *(_BYTE *)(v12 + 4) = 1 )
      v12 = *(_DWORD *)(dword_103D73A8 + 4 * j++);
    dword_103D73B8 = 0;
    return sub_10242410();
  }
  else if ( a2 == 0 && a3 != 0 )
  {
    return sub_10243540(lpWideCharStr);
  }
  return result;
}
