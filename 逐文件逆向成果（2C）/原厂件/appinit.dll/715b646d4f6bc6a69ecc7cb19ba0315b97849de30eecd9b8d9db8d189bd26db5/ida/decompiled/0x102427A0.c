WCHAR *sub_102427A0()
{
  WCHAR *result; // eax
  WCHAR *v1; // esi
  _DWORD *v2; // eax
  int v3; // ebx
  _DWORD *v4; // edi
  WCHAR *v5; // eax
  __int16 v6; // cx
  unsigned int i; // esi
  int v8; // eax
  WCHAR *v9; // ecx
  __int16 v10; // ax

  result = sub_1023B580();
  v1 = result;
  if ( result != nullptr )
  {
    v2 = malloc(0x10u);
    v3 = (int)v2;
    if ( v2 != nullptr && sub_10235970(v2) != 0 )
    {
      v4 = (_DWORD *)sub_10254F10((int)&unk_102DAF00, v1);
      v5 = v1;
      do
        v6 = *v5++;
      while ( v6 != 0 );
      memset(v1, 0, 2 * (v5 - (v1 + 1)));
      free(v1);
      for ( i = 0; i < v4[1]; ++i )
      {
        v8 = sub_10244710(*(LPCWCH *)(*v4 + 4 * i), dword_103D734C, Size);
        if ( v8 != 0 )
          sub_102353C0(v3, v8);
      }
      sub_10235710((int)v4, 1);
      free(v4);
      return (WCHAR *)v3;
    }
    else
    {
      v9 = v1;
      do
        v10 = *v9++;
      while ( v10 != 0 );
      memset(v1, 0, 2 * (v9 - (v1 + 1)));
      free(v1);
      return (WCHAR *)v3;
    }
  }
  return result;
}
