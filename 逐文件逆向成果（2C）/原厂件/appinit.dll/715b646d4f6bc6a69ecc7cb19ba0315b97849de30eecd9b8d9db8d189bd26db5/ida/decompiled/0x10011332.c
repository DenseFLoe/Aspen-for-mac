int sub_10011332()
{
  int result; // eax

  if ( Timer != nullptr )
  {
    DeleteTimerQueueTimer(TimerQueue, Timer, (HANDLE)0xFFFFFFFF);
    DeleteTimerQueueEx(TimerQueue, (HANDLE)0xFFFFFFFF);
    Timer = nullptr;
    dword_104F6D5C = 1;
  }
  result = sub_1000D574();
  if ( result != -1 )
    return sub_1000D845(0);
  return result;
}
