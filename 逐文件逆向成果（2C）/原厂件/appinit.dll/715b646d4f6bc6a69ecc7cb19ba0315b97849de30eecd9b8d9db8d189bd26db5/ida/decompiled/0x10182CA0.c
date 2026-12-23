int __cdecl sub_10182CA0(struct _RTL_CRITICAL_SECTION **a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // eax
  struct _RTL_CRITICAL_SECTION *v3; // eax

  if ( a1[25] != nullptr )
  {
    sub_100F7360(36, 119, 129, (int)"crypto\\rand\\drbg_lib.c", 824);
    return 0;
  }
  if ( *a1 != nullptr )
    return 1;
  v2 = a1[1];
  if ( v2 != nullptr && v2->DebugInfo == nullptr )
  {
    sub_100F7360(36, 119, 130, (int)"crypto\\rand\\drbg_lib.c", 831);
    return 0;
  }
  v3 = sub_10147FF0();
  *a1 = v3;
  if ( v3 != nullptr )
    return 1;
  sub_100F7360(36, 119, 126, (int)"crypto\\rand\\drbg_lib.c", 838);
  return 0;
}
