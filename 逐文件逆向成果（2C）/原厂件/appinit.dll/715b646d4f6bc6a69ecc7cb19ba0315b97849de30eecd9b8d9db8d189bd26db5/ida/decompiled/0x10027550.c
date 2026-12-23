__int16 __stdcall sub_10027550(int a1, int a2, int a3)
{
  __int16 v3; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v3 = sub_10061D70(a1, a2, a3);
  LeaveCriticalSection(&CriticalSection);
  return v3;
}
