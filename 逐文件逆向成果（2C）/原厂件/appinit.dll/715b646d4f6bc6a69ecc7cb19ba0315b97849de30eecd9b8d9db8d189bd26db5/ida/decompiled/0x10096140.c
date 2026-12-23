int sub_10096140()
{
  void *v0; // ebx
  HANDLE v1; // ebx
  HANDLE v2; // esi
  HANDLE hMutex; // [esp+10h] [ebp-B0h] BYREF
  int v5; // [esp+14h] [ebp-ACh]
  struct _SECURITY_ATTRIBUTES EventAttributes; // [esp+18h] [ebp-A8h] BYREF
  HANDLE hHandle; // [esp+24h] [ebp-9Ch]
  char Destination[148]; // [esp+28h] [ebp-98h] BYREF

  hMutex = nullptr;
  if ( sub_100621F0(&EventAttributes) == 0 )
  {
    while ( sub_10094C80(aSupglobalsepra, &EventAttributes, &hMutex) == 0 )
    {
      if ( sub_100948F0((int)&Src, &EventAttributes, 3, 2) != 0 && sub_100948F0((int)&Src, &EventAttributes, 2, 2) != 0 )
      {
        ReleaseMutex(hMutex);
        CloseHandle(hMutex);
        return -2;
      }
      *(_DWORD *)Destination = 0;
      v5 = sub_10095B00(Destination, 2);
      if ( Destination[0] == 0 )
      {
        word_105251B4 = 0;
        sub_10094B80((LPCVOID *)&Src);
        sub_10094BB0((int)&Src);
        ReleaseMutex(hMutex);
        CloseHandle(hMutex);
        return -2;
      }
      v0 = (void *)sub_100B6200(Destination);
      if ( v0 == nullptr )
        return -2;
      qmemcpy(Destination, v0, 140);
      free(v0);
      v1 = CreateEventA(&EventAttributes, false, false, aSupmessageSend);
      if ( v1 == nullptr )
      {
        sub_10094B80((LPCVOID *)&Src);
        sub_10094BB0((int)&Src);
        ReleaseMutex(hMutex);
        CloseHandle(hMutex);
        return -2;
      }
      hHandle = CreateEventA(&EventAttributes, false, false, aSupmessageRecd);
      if ( hHandle == nullptr )
      {
        sub_10094B80((LPCVOID *)&Src);
        sub_10094BB0((int)&Src);
        CloseHandle(v1);
        ReleaseMutex(hMutex);
        CloseHandle(hMutex);
        return -2;
      }
      qmemcpy(Src, Destination, 140);
      SetEvent(v1);
      v2 = hHandle;
      if ( WaitForSingleObject(hHandle, 0xFFFFFFFF) == 128 )
      {
        sub_10094B80((LPCVOID *)&Src);
        sub_10094BB0((int)&Src);
        ReleaseMutex(hMutex);
        CloseHandle(hMutex);
        CloseHandle(v2);
        CloseHandle(v1);
        return -2;
      }
      memset(Src, 0, 0x8Cu);
      sub_10094B80((LPCVOID *)&Src);
      sub_10094BB0((int)&Src);
      CloseHandle(v2);
      CloseHandle(v1);
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
      if ( v5 != -1 )
      {
        if ( WaitForSingleObject(::hHandle, 0xFFFFFFFF) == 128 )
          return 1;
        sub_10095030();
        ReleaseMutex(::hHandle);
        return 0;
      }
    }
  }
  return -2;
}
