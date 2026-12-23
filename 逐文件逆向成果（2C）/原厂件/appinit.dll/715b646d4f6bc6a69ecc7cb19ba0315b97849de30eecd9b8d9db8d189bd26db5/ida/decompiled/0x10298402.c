char __scrt_acquire_startup_lock()
{
  PVOID StackBase; // edx
  signed __int32 v1; // eax

  if ( sub_102998DB() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange(&__scrt_native_startup_lock, (signed __int32)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}
