__int16 __stdcall sub_100274F0(void *a1)
{
  __int16 v1; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v1 = sub_10061D00(a1);
  LeaveCriticalSection(&CriticalSection);
  return v1;
}
