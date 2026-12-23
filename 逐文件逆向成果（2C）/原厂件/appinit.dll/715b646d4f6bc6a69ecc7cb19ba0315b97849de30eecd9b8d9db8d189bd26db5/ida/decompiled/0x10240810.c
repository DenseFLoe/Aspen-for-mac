int __stdcall sub_10240810(HANDLE hEvent)
{
  void (__stdcall *v1)(HANDLE); // edi
  int v2; // ebx
  int v3; // eax
  SOCKET v4; // esi
  u_int i; // ecx
  int v6; // ebx
  int v7; // eax
  SOCKET v8; // edi
  char *v9; // eax
  int Error; // eax
  int v11; // eax
  fd_set readfds; // [esp+0h] [ebp-160h] BYREF
  CHAR v14[32]; // [esp+104h] [ebp-5Ch] BYREF
  CHAR MultiByteStr[32]; // [esp+124h] [ebp-3Ch] BYREF
  struct sockaddr addr; // [esp+144h] [ebp-1Ch] BYREF
  int v17; // [esp+154h] [ebp-Ch]
  int addrlen; // [esp+158h] [ebp-8h] BYREF
  SOCKET fd; // [esp+15Ch] [ebp-4h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aAhohZaIl_0);
  v1 = (void (__stdcall *)(HANDLE))SetEvent;
  v2 = 10;
  while ( 1 )
  {
    readfds.fd_count = 0;
    --v2;
    v3 = sub_1023F190(hEvent, &fd);
    v4 = fd;
    for ( i = 0; i < readfds.fd_count; ++i )
    {
      if ( readfds.fd_array[i] == fd )
        break;
    }
    if ( i == readfds.fd_count && readfds.fd_count < 0x40 )
    {
      readfds.fd_array[i] = fd;
      ++readfds.fd_count;
    }
    if ( v3 == 2 )
      break;
    if ( v3 == 1 )
    {
      if ( sub_10257B00(dword_103D7480, 10000) != 0 )
      {
        v1(dword_103D7480);
        return 0;
      }
      if ( v2 == 0 )
        break;
    }
    else
    {
      v17 = 10;
      v6 = v4 + 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = select(v6, &readfds, nullptr, nullptr, nullptr);
          if ( dword_10412E9C == 0 )
            break;
          dword_10412E9C = 0;
          if ( sub_10257B00(dword_103D7480, 10000) != 0 )
          {
            v1 = (void (__stdcall *)(HANDLE))SetEvent;
            SetEvent(dword_103D7480);
            goto LABEL_34;
          }
          v4 = fd;
        }
        if ( v7 == -1 )
          break;
        if ( _WSAFDIsSet(v4, &readfds) != 0 )
        {
          addrlen = 16;
          v8 = accept(v4, &addr, &addrlen);
          if ( v8 == -1 )
          {
            Error = WSAGetLastError();
            sub_1023AC20((int)MultiByteStr, 30, aZzzjloahhyli, Error);
            if ( byte_103D7430 != 0 )
              sub_1023D4E0(0, "x", MultiByteStr);
            closesocket(0xFFFFFFFF);
            closesocket(fd);
            v1 = (void (__stdcall *)(HANDLE))SetEvent;
            SetEvent(hEvent);
            dword_103D7490 = 0;
            goto LABEL_30;
          }
          v9 = (char *)malloc(0x1Cu);
          if ( v9 != nullptr )
          {
            *(struct sockaddr *)(v9 + 8) = addr;
            *((_DWORD *)v9 + 6) = addrlen;
            *((_DWORD *)v9 + 1) = v8;
            *(_DWORD *)v9 = v4;
            sub_10241B90(v9);
          }
        }
      }
      v11 = WSAGetLastError();
      sub_1023AC20((int)v14, 30, aZzzjloahhyli, v11);
      if ( byte_103D7430 != 0 )
        sub_1023D4E0(0, "x", v14);
      dword_103D7490 = 0;
      closesocket(fd);
      v1 = (void (__stdcall *)(HANDLE))SetEvent;
      SetEvent(hEvent);
LABEL_30:
      v2 = v17;
      dword_103D7490 = 0;
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", aAhohZaIl_1);
    }
  }
LABEL_34:
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aAhohZaIl_2);
  v1(dword_10412E8C);
  return 0;
}
