_BOOL8 __fastcall sub_18031FF70(struct _RTL_CRITICAL_SECTION *a1, LONG a2)
{
  bool v3; // [rsp+20h] [rbp-18h]
  int PreviousCount[5]; // [rsp+24h] [rbp-14h] BYREF

  v3 = false;
  sub_1802F0DE0(a1);
  if ( a2 != 0 && a1[1].DebugInfo != nullptr )
  {
    PreviousCount[0] = 0;
    v3 = ReleaseSemaphore(a1[1].DebugInfo, a2, PreviousCount);
  }
  sub_1802F1950(a1);
  return v3;
}
