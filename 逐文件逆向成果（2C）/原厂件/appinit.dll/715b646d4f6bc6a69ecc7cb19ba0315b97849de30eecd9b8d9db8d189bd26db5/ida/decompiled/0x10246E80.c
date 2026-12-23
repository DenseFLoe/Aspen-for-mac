void __cdecl sub_10246E80(const unsigned __int16 *a1, int DueTime, int a3, int a4)
{
  const unsigned __int16 *v4; // esi
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  _WORD *v7; // eax
  __int16 v8; // cx
  HANDLE EventW; // eax
  HANDLE TimerQueue; // eax
  DWORD v11; // ecx
  HANDLE phNewTimer; // [esp+Ch] [ebp-4h] BYREF

  v4 = a1;
  if ( sub_10246DF0(a1) == 0 )
  {
    v5 = malloc(0x18u);
    v6 = v5;
    if ( v5 != nullptr )
    {
      v5[2] = a4;
      v5[1] = DueTime;
      v7 = malloc(2 * wcslen(a1) + 2);
      *v6 = v7;
      do
      {
        v8 = *v4++;
        *v7++ = v8;
      }
      while ( v8 != 0 );
      EventW = CreateEventW(nullptr, true, false, nullptr);
      if ( EventW == nullptr )
        goto LABEL_13;
      v6[5] = EventW;
      TimerQueue = CreateTimerQueue();
      if ( TimerQueue == nullptr )
        goto LABEL_13;
      v11 = DueTime;
      v6[4] = TimerQueue;
      phNewTimer = nullptr;
      if ( a3 != 0 )
      {
        v11 = (int)(((double)(int)sub_1023F100() * 0.2 / 32767.0 + 0.9) * (double)DueTime);
        TimerQueue = (HANDLE)v6[4];
      }
      if ( CreateTimerQueueTimer(&phNewTimer, TimerQueue, Callback, v6, v11, DueTime, 0) )
      {
        v6[3] = phNewTimer;
        if ( !sub_10235A60((int)&dword_10412EA0) )
          sub_10235970(&dword_10412EA0);
        sub_102353C0((int)&dword_10412EA0, (int)v6);
      }
      else
      {
LABEL_13:
        free(v6);
      }
    }
  }
}
