__int64 __fastcall _crtDownlevelLCIDToLocaleName(int a1, wchar_t *a2, int a3)
{
  rsize_t v3; // rbx
  int TableIndexFromLcid; // eax
  const wchar_t *v7; // rbp
  int v8; // eax
  int v9; // edi

  v3 = a3;
  if ( (a1 & 0xFFFFF3FF) == 0 && a1 != 3072 )
    return 0;
  if ( a2 == nullptr && a3 > 0 )
    return 0;
  if ( a3 < 0 )
    return 0;
  TableIndexFromLcid = GetTableIndexFromLcid(a1);
  if ( TableIndexFromLcid < 0 )
    return 0;
  v7 = (&off_1803F9538)[2 * TableIndexFromLcid];
  v8 = wcsnlen(v7, 0x55u);
  v9 = v8;
  if ( (int)v3 > 0 )
  {
    if ( v8 < (int)v3 )
    {
      if ( wcscpy_s(a2, v3, v7) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      return (unsigned int)(v9 + 1);
    }
    return 0;
  }
  return (unsigned int)(v9 + 1);
}
