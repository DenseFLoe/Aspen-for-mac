void sub_10096050()
{
  int *v0; // eax
  int v1; // edi
  int *v2; // esi

  if ( word_105251B0 == 1 && hHandle != nullptr && WaitForSingleObject(hHandle, 0xFFFFFFFF) != 128 )
  {
    v0 = dword_1054E298;
    do
    {
      if ( *(v0 - 3) != 0 || *v0 != 0 )
      {
        ReleaseMutex(hHandle);
        return;
      }
      v0 += 8;
    }
    while ( (int)v0 < (int)&dword_1054E3D8 );
    v1 = 0;
    v2 = dword_1054E284;
    do
    {
      *(v2 - 1) = 0;
      *v2 = 0;
      *((_BYTE *)v2 + 4) = 0;
      sub_100950C0(v1);
      v2 += 8;
      ++v1;
    }
    while ( (int)v2 < (int)&dword_1054E3C4 );
    hEvent = CreateEventA(nullptr, true, false, nullptr);
    SetEvent(Handles);
    WaitForSingleObject(hEvent, 0xFFFFFFFF);
    CloseHandle(hEvent);
    ReleaseMutex(hHandle);
    CloseHandle(hHandle);
  }
}
