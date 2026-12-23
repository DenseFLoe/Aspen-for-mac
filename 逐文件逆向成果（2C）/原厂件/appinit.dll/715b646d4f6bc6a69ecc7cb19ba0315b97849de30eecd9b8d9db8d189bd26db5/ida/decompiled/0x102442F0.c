char __cdecl sub_102442F0(int a1, unsigned int a2)
{
  WCHAR *v2; // eax
  WCHAR *v3; // ebx
  unsigned int i; // esi
  WCHAR *v5; // edi
  WCHAR *v6; // ecx
  __int16 v7; // ax
  WCHAR *v8; // ecx
  __int16 v9; // ax

  v2 = sub_1023B580();
  v3 = v2;
  if ( v2 != nullptr )
  {
    sub_102425E0(aFYZLgX, v2);
    for ( i = 0; i < a2; ++i )
    {
      v5 = (WCHAR *)sub_10244710(**(LPCWCH **)(a1 + 4 * i), dword_103D734C, Size);
      sub_102435A0((int)aFYZLgX, v3, v5);
      if ( v5 != nullptr )
      {
        v6 = v5;
        do
          v7 = *v6++;
        while ( v7 != 0 );
        memset(v5, 0, 2 * (v6 - (v5 + 1)));
        free(v5);
      }
    }
    v8 = v3;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    memset(v3, 0, 2 * (v8 - (v3 + 1)));
    free(v3);
  }
  return 1;
}
