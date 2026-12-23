void sub_10027680()
{
  if ( Target == 1 && InterlockedExchange(&Target, 0) == 1 )
    InitializeCriticalSection(&CriticalSection);
  EnterCriticalSection(&CriticalSection);
  sub_10061FA0();
  LeaveCriticalSection(&CriticalSection);
}
