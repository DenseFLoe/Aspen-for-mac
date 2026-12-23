int __acrt_get_process_end_policy()
{
  int v0; // esi
  int v2; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) != 0 )
    return 1;
  __acrt_AppPolicyGetProcessTerminationMethodInternal((int)&v2);
  if ( v2 != 1 )
    return 1;
  return v0;
}
