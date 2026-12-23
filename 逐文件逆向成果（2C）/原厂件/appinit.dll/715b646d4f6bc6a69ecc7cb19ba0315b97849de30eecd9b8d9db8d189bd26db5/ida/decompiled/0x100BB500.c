int __cdecl sub_100BB500(char *a1, char *a2)
{
  DWORD LastError; // eax
  HANDLE v4; // ebx
  DWORD v5; // eax
  HANDLE v6; // edi
  int v7; // esi
  DWORD v8; // eax
  void (__stdcall *v9)(HANDLE); // esi
  HANDLE v10; // [esp-4h] [ebp-444h]
  HANDLE hMutex; // [esp+10h] [ebp-430h] BYREF
  HANDLE v12; // [esp+14h] [ebp-42Ch] BYREF
  HANDLE hEvent; // [esp+18h] [ebp-428h]
  int v14; // [esp+1Ch] [ebp-424h]
  struct _SECURITY_ATTRIBUTES EventAttributes; // [esp+20h] [ebp-420h] BYREF
  char *Destination; // [esp+2Ch] [ebp-414h]
  LPCVOID lpBaseAddress[4]; // [esp+30h] [ebp-410h] BYREF
  HANDLE hObject; // [esp+40h] [ebp-400h]
  _DWORD v19[3]; // [esp+44h] [ebp-3FCh] BYREF
  char Source[1004]; // [esp+50h] [ebp-3F0h] BYREF

  Destination = a2;
  if ( sub_100621F0(&EventAttributes) != 0 )
    return -1;
  if ( sub_10094BE0(aMycomnmutex, &EventAttributes, &hMutex, 0x1388u, 3) != 0 )
  {
    sub_100948D0(hMutex);
    return 69;
  }
  if ( sub_10094C80(aMyrequestmutex, &EventAttributes, &v12) != 0 )
  {
    sub_100948D0(hMutex);
    return 1;
  }
  if ( sub_100948F0((int)lpBaseAddress, &EventAttributes, 3, 1) != 0 )
  {
    sub_100948D0(v12);
    sub_100948D0(hMutex);
    return 60;
  }
  memset(Source, 0, 0x3E8u);
  strncpy_s(Source, 0x3E8u, a1, 0x3E7u);
  FlushViewOfFile(lpBaseAddress[0], 0);
  qmemcpy((void *)lpBaseAddress[0], Source, 1000);
  if ( sub_10094B80(lpBaseAddress) || !CloseHandle(hObject) )
  {
    sub_100948D0(v12);
    sub_100948D0(hMutex);
    return 1;
  }
  sub_100948D0(v12);
  hEvent = CreateEventA(&EventAttributes, false, false, aMyrequestevent);
  LastError = GetLastError();
  if ( LastError != 183 && LastError != 0 )
  {
    sub_100948D0(hMutex);
    return -1;
  }
  v4 = CreateEventA(&EventAttributes, false, false, aMyresponseeven);
  v5 = GetLastError();
  if ( v5 != 183 && v5 != 0 )
  {
    sub_100948D0(hMutex);
    CloseHandle(hEvent);
    return -1;
  }
  sub_100A6CC0(v19);
  v6 = hEvent;
  SetEvent(hEvent);
  v7 = 0;
  v14 = 0;
  while ( 1 )
  {
    if ( v7 >= 3 )
      goto LABEL_35;
    v8 = WaitForSingleObject(v4, 1000 * v19[v7]);
    if ( v8 == 0 )
      break;
    if ( v8 != 258 )
      goto LABEL_29;
    ++v7;
  }
  if ( sub_10094C80(aMyrequestmutex, &EventAttributes, &v12) != 0 )
  {
    sub_100948D0(hMutex);
    v10 = v6;
LABEL_26:
    v9 = (void (__stdcall *)(HANDLE))CloseHandle;
    CloseHandle(v10);
LABEL_27:
    v9(v4);
    return 1;
  }
  if ( sub_100948F0((int)lpBaseAddress, &EventAttributes, 3, 1) != 0 )
  {
LABEL_29:
    sub_100948D0(v12);
    sub_100948D0(hMutex);
    CloseHandle(v6);
    CloseHandle(v4);
    return 60;
  }
  else
  {
    qmemcpy(Source, lpBaseAddress[0], 1000);
    if ( sub_10094B80(lpBaseAddress) )
    {
      sub_100948D0(v12);
      sub_100948D0(hMutex);
      v10 = hEvent;
      goto LABEL_26;
    }
    v9 = (void (__stdcall *)(HANDLE))CloseHandle;
    if ( !CloseHandle(hObject) )
    {
      sub_100948D0(v12);
      sub_100948D0(hMutex);
      CloseHandle(hEvent);
      goto LABEL_27;
    }
    sub_100948D0(v12);
    v6 = hEvent;
    v14 = 1;
LABEL_35:
    sub_100948D0(hMutex);
    CloseHandle(v6);
    CloseHandle(v4);
    if ( v14 == 0 )
      return 60;
    strcpy_s(Destination, 0x3E8u, Source);
    return 0;
  }
}
