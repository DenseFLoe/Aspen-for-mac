size_t __fastcall sub_18013A4B0(void *a1, int a2)
{
  __int64 v2; // rbx
  DWORD Version; // eax
  char *v5; // rdx

  v2 = a2;
  Version = GetVersion();
  v5 = aWinnt;
  if ( Version >= 0x80000000 )
    v5 = aWin95;
  return sub_18002F740(a1, v5, v2);
}
