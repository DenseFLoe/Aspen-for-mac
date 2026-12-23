int __vcrt_getptd_noinit()
{
  DWORD LastError; // esi
  int Value; // edi

  if ( __vcrt_flsindex == -1 )
    return 0;
  LastError = GetLastError();
  Value = __vcrt_FlsGetValue(__vcrt_flsindex);
  SetLastError(LastError);
  return Value != -1 ? Value : 0;
}
