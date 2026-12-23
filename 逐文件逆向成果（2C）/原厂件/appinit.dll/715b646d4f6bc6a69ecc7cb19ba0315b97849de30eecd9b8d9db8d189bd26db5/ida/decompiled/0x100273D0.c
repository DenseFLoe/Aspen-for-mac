__int16 __stdcall sub_100273D0(int a1)
{
  __int16 v1; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v1 = sub_10061660(a1);
  LeaveCriticalSection(&CriticalSection);
  return v1;
}
