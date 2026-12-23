WCHAR *sub_102432E0()
{
  WCHAR *result; // eax
  WCHAR *v1; // esi
  _DWORD *v2; // eax
  _DWORD *v3; // ebx
  _DWORD *v4; // ebx
  WCHAR *v5; // eax
  __int16 v6; // cx
  unsigned int v7; // edi
  WCHAR *v8; // ebx
  _BYTE *v9; // esi
  WCHAR *v10; // ecx
  __int16 v11; // ax
  WCHAR *v12; // ecx
  __int16 v13; // ax
  _DWORD *v14; // [esp+4h] [ebp-8h]
  int v15; // [esp+8h] [ebp-4h]

  result = sub_1023B580();
  v1 = result;
  if ( result != nullptr )
  {
    v2 = malloc(0x10u);
    v3 = v2;
    v15 = (int)v2;
    if ( v2 != nullptr && sub_10235970(v2) != 0 )
    {
      v4 = (_DWORD *)sub_10254F10((int)&unk_102DAEDC, v1);
      v5 = v1;
      v14 = v4;
      do
        v6 = *v5++;
      while ( v6 != 0 );
      memset(v1, 0, 2 * (v5 - (v1 + 1)));
      free(v1);
      v7 = 0;
      if ( v4[1] != 0 )
      {
        do
        {
          v8 = (WCHAR *)sub_10244710(*(LPCWCH *)(*v4 + 4 * v7), dword_103D734C, Size);
          if ( v8 != nullptr )
          {
            v9 = malloc(8u);
            if ( v9 != nullptr )
            {
              *(_DWORD *)v9 = sub_10244A70(v8, (int)dword_103D734C, Size);
              v9[4] = 1;
              sub_102353C0(v15, (int)v9);
            }
            v10 = v8;
            do
              v11 = *v10++;
            while ( v11 != 0 );
            memset(v8, 0, 2 * (v10 - (v8 + 1)));
            free(v8);
          }
          v4 = v14;
          ++v7;
        }
        while ( v7 < v14[1] );
      }
      sub_10235710((int)v4, 1);
      free(v4);
      return (WCHAR *)v15;
    }
    else
    {
      v12 = v1;
      do
        v13 = *v12++;
      while ( v13 != 0 );
      memset(v1, 0, 2 * (v12 - (v1 + 1)));
      free(v1);
      return (WCHAR *)v3;
    }
  }
  return result;
}
