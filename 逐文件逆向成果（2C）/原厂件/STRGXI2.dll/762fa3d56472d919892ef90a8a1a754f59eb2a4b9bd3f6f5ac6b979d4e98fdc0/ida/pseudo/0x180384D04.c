__int64 __fastcall _crtDownlevelLocaleNameToLCID(__int64 a1)
{
  int TableIndexFromLocaleName; // eax

  if ( a1 != 0
    && (TableIndexFromLocaleName = GetTableIndexFromLocaleName(a1)) >= 0
    && (unsigned __int64)TableIndexFromLocaleName < 0xE4 )
  {
    return *((unsigned int *)&unk_1803F9530 + 4 * TableIndexFromLocaleName);
  }
  else
  {
    return 0;
  }
}
