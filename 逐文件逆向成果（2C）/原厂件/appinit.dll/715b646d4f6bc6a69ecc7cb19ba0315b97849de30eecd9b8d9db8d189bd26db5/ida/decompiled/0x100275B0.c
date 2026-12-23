__int16 __stdcall sub_100275B0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  __int16 v6; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v6 = sub_10061E00(a1, a2, a3, a4, a5, a6);
  LeaveCriticalSection(&CriticalSection);
  return v6;
}
