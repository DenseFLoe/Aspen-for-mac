__int16 __stdcall sub_100276D0(int a1, __int16 a2)
{
  __int16 v2; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v2 = sub_10061FD0(a1, a2);
  LeaveCriticalSection(&CriticalSection);
  return v2;
}
