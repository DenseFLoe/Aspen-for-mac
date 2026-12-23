__int32 __cdecl __scrt_release_startup_lock(char a1)
{
  __int32 result; // eax

  result = sub_102998DB();
  if ( result != 0 && a1 == 0 )
    return _InterlockedExchange(&__scrt_native_startup_lock, 0);
  return result;
}
