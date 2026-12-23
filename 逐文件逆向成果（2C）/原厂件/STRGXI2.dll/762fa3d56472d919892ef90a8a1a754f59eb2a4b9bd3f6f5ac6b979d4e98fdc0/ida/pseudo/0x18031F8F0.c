__int64 __fastcall sub_18031F8F0(struct _RTL_CRITICAL_SECTION *a1, unsigned int a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]
  unsigned int lReleaseCount; // [rsp+24h] [rbp-14h]

  v3 = 0;
  sub_1802F0DE0(a1);
  if ( a2 != 0 && a1[1].DebugInfo != nullptr )
  {
    for ( lReleaseCount = 0; lReleaseCount < a2; ++lReleaseCount )
    {
      v3 = 1;
      if ( WaitForSingleObject(a1[1].DebugInfo, 0) == 258 )
      {
        if ( lReleaseCount != 0 )
          ReleaseSemaphore(a1[1].DebugInfo, lReleaseCount, nullptr);
        v3 = 0;
        break;
      }
    }
  }
  sub_1802F1950(a1);
  return v3;
}
