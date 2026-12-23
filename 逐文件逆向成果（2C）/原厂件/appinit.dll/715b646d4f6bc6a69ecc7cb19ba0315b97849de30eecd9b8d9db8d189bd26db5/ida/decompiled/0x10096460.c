int __cdecl sub_10096460(int a1)
{
  const char *v2; // eax
  char *v3; // esi
  HANDLE v4; // ebp
  HANDLE v5; // ebx
  void *v6; // esi
  const char *v7; // eax
  char *v8; // esi
  HANDLE hMutex; // [esp+4h] [ebp-A0h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [esp+8h] [ebp-9Ch] BYREF
  char Destination[140]; // [esp+14h] [ebp-90h] BYREF

  hMutex = nullptr;
  if ( word_105251B0 == 0 )
    return -2;
  if ( a1 == 2 )
    return sub_10096140();
  if ( sub_100621F0(&EventAttributes) != 0 || sub_10094C80(aSupglobalsepra, &EventAttributes, &hMutex) != 0 )
    return -2;
  if ( sub_100948F0((int)&Src, &EventAttributes, 3, 2) != 0 && sub_100948F0((int)&Src, &EventAttributes, 2, 2) != 0 )
  {
    ReleaseMutex(hMutex);
    CloseHandle(hMutex);
    return -2;
  }
  memset(Destination, 0, sizeof(Destination));
  sub_10095B00(Destination, a1);
  if ( Destination[0] == 0 )
  {
    word_105251B4 = 0;
    sub_10094B80((LPCVOID *)&Src);
    sub_10094BB0((int)&Src);
    ReleaseMutex(hMutex);
    CloseHandle(hMutex);
    return -2;
  }
  v2 = (const char *)sub_100B6200(Destination);
  v3 = (char *)v2;
  if ( v2 == nullptr )
    return -2;
  strcpy_s(Destination, 0x8Cu, v2);
  free(v3);
  v4 = CreateEventA(&EventAttributes, false, false, aSupmessageSend);
  if ( v4 == nullptr )
  {
    sub_10094B80((LPCVOID *)&Src);
    sub_10094BB0((int)&Src);
    ReleaseMutex(hMutex);
    CloseHandle(hMutex);
    return -2;
  }
  v5 = CreateEventA(&EventAttributes, false, false, aSupmessageRecd);
  if ( v5 != nullptr )
  {
    qmemcpy(Src, Destination, 140);
    SetEvent(v4);
    if ( WaitForSingleObject(v5, 0xFFFFFFFF) == 128 )
    {
      sub_10094B80((LPCVOID *)&Src);
      sub_10094BB0((int)&Src);
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
      CloseHandle(v5);
      CloseHandle(v4);
    }
    else
    {
      memset(Destination, 0, sizeof(Destination));
      v6 = Src;
      memmove(Destination, Src, strlen((const char *)Src));
      memset(v6, 0, 0x8Cu);
      sub_10094B80((LPCVOID *)&Src);
      sub_10094BB0((int)&Src);
      CloseHandle(v5);
      CloseHandle(v4);
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
      v7 = (const char *)sub_100B6790(Destination);
      v8 = (char *)v7;
      if ( v7 != nullptr )
      {
        strcpy_s(Destination, 0x8Cu, v7);
        free(v8);
        return (strcmp(Destination, "SUCCESS") == 0) - 1;
      }
    }
  }
  else
  {
    sub_10094B80((LPCVOID *)&Src);
    sub_10094BB0((int)&Src);
    CloseHandle(v4);
    ReleaseMutex(hMutex);
    CloseHandle(hMutex);
  }
  return -2;
}
