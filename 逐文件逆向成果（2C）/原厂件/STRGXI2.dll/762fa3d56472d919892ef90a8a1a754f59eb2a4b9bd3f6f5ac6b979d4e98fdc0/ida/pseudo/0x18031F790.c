void __fastcall sub_18031F790(struct _RTL_CRITICAL_SECTION *a1)
{
  if ( a1[1].DebugInfo != nullptr )
  {
    CloseHandle(a1[1].DebugInfo);
    a1[1].DebugInfo = nullptr;
  }
  sub_1802F0750(a1);
}
