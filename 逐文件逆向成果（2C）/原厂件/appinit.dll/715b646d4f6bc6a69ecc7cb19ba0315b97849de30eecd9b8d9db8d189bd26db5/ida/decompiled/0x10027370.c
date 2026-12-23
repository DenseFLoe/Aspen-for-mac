__int16 __stdcall sub_10027370(int a1, int a2)
{
  __int16 v2; // si

  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  v2 = sub_10061620(a1, a2);
  LeaveCriticalSection(&CriticalSection);
  return v2;
}
