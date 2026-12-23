void __fastcall sub_18034334C(struct _RTL_CRITICAL_SECTION *a1)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  DeleteCriticalSection(a1 + 1);
  DebugInfo = a1[2].DebugInfo;
  if ( DebugInfo != nullptr )
  {
    free(DebugInfo);
    a1[2].DebugInfo = nullptr;
  }
  a1[2].LockCount = 0;
  a1[2].RecursionCount = 0;
}
