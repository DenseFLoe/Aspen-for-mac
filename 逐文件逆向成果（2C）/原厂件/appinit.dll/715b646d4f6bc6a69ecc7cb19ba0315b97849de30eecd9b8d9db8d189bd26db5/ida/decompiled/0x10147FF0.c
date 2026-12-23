struct _RTL_CRITICAL_SECTION *sub_10147FF0()
{
  struct _RTL_CRITICAL_SECTION *v0; // eax
  struct _RTL_CRITICAL_SECTION *v1; // esi

  v0 = (struct _RTL_CRITICAL_SECTION *)sub_100F4840(0x18u);
  v1 = v0;
  if ( v0 == nullptr )
    return nullptr;
  if ( !InitializeCriticalSectionAndSpinCount(v0, 0x400u) )
  {
    sub_100F4610(v1);
    return nullptr;
  }
  return v1;
}
