void __fastcall sub_1802F0DE0(struct _RTL_CRITICAL_SECTION *a1)
{
  char v1; // [rsp+20h] [rbp-18h]
  int v2; // [rsp+24h] [rbp-14h]

  v2 = 0;
  v1 = 0;
  while ( v2 < 30000 )
  {
    if ( TryEnterCriticalSection(a1) )
    {
      v1 = 1;
      break;
    }
    Sleep(2u);
    ++v2;
  }
  if ( v1 == 0 )
    EnterCriticalSection(a1);
}
