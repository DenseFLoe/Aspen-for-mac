int __cdecl __acrt_DownlevelLCIDToLocaleName(int a1, wchar_t *Destination, int SizeInWords)
{
  int v3; // edi
  int v4; // ebx
  int v5; // eax
  const wchar_t *v6; // ebx
  signed int v7; // eax
  signed int v8; // edi

  if ( a1 != 0 && a1 != 1024 && a1 != 2048 && (Destination != nullptr || SizeInWords <= 0) && SizeInWords >= 0 )
  {
    v3 = 0;
    v4 = 227;
    while ( 1 )
    {
      v5 = (v4 + v3) / 2;
      if ( a1 == LcidToLocaleNameTable[2 * v5] )
        break;
      if ( a1 - LcidToLocaleNameTable[2 * v5] >= 0 )
        v3 = v5 + 1;
      else
        v4 = v5 - 1;
      if ( v3 > v4 )
      {
        v5 = -1;
        break;
      }
    }
    if ( v5 >= 0 )
    {
      v6 = (&off_103C4984)[2 * v5];
      v7 = wcsnlen(v6, 0x55u);
      v8 = v7;
      if ( SizeInWords <= 0 )
        return v8 + 1;
      if ( v7 < SizeInWords )
      {
        if ( wcscpy_s(Destination, SizeInWords, v6) != 0 )
          _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        return v8 + 1;
      }
    }
  }
  return 0;
}
