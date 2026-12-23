__int16 __stdcall sub_10027430(int a1, char *Source)
{
  __int16 v2; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v2 = sub_100616E0(a1, Source);
  LeaveCriticalSection(&CriticalSection);
  return v2;
}
