bool __fastcall sub_1802F0E50(struct _RTL_CRITICAL_SECTION *a1, char a2)
{
  char v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+24h] [rbp-14h]

  v4 = 0;
  v3 = 0;
  while ( v4 < 50000 )
  {
    if ( TryEnterCriticalSection(a1) )
    {
      v3 = 1;
      return v3 != 0 || a2 == 0;
    }
    Sleep(2u);
    ++v4;
  }
  return v3 != 0 || a2 == 0;
}
