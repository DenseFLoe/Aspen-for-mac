void __cdecl sub_102376B0(wchar_t *String, char a2, int a3, size_t Count)
{
  wchar_t *v4; // esi
  _BYTE *v5; // edi
  wchar_t *v6; // ecx
  __int16 v7; // ax

  v4 = _wcsdup(String);
  if ( (unsigned __int8)sub_1024DFE0(v4) != 0 )
  {
    v5 = malloc(8u);
    if ( v5 != nullptr )
    {
      sub_1024E050(v4);
      *(_DWORD *)v5 = sub_10244A70(v4, a3, Count);
      v5[4] = a2;
      if ( a2 == 0 )
        ++dword_103D73B8;
      sub_102353C0((int)&dword_103D73A8, (int)v5);
      if ( dword_103D73B8 >= (unsigned int)dword_103D73AC )
        sub_10237F10();
    }
  }
  if ( v4 != nullptr )
  {
    v6 = v4;
    do
      v7 = *v6++;
    while ( v7 != 0 );
    memset(v4, 0, 2 * (v6 - (v4 + 1)));
    free(v4);
  }
}
