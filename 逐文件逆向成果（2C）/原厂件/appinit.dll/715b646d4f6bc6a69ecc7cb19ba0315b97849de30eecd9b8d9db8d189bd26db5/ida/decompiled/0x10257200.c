int __stdcall sub_10257200(HANDLE hEvent)
{
  u_short v1; // si
  SOCKET v2; // edi
  int Error; // eax
  int v5; // eax
  CHAR MultiByteStr[800]; // [esp+0h] [ebp-358h] BYREF
  struct sockaddr from; // [esp+320h] [ebp-38h] BYREF
  struct sockaddr name; // [esp+330h] [ebp-28h] BYREF
  int fromlen; // [esp+340h] [ebp-18h] BYREF
  char buf[4]; // [esp+344h] [ebp-14h] BYREF
  int v11; // [esp+348h] [ebp-10h]
  int v12; // [esp+34Ch] [ebp-Ch]
  int v13; // [esp+350h] [ebp-8h]
  int v14; // [esp+354h] [ebp-4h]

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aClozfifmrJtLit);
  while ( 1 )
  {
    v1 = word_103D7494;
    dword_1041375C = 1;
    v2 = socket(2, 2, 0);
    if ( v2 == -1 )
    {
      dword_1041375C = 2;
      goto LABEL_7;
    }
    *(_DWORD *)&name.sa_data[6] = 0;
    *(_DWORD *)&name.sa_data[10] = 0;
    name.sa_family = 2;
    *(_WORD *)name.sa_data = htons(v1);
    *(_DWORD *)&name.sa_data[2] = 0;
    if ( bind(v2, &name, 16) < 0 )
      break;
    dword_1041375C = 3;
    SetEvent(hEvent);
    while ( 1 )
    {
LABEL_10:
      while ( 1 )
      {
        fromlen = 16;
        *(_DWORD *)buf = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        if ( recvfrom(v2, buf, 20, 0, &from, &fromlen) == -1 )
          break;
        v5 = strcmp(buf, "bye");
        if ( v5 != 0 )
          v5 = v5 < 0 ? -1 : 1;
        if ( v5 == 0 )
        {
          closesocket(v2);
          SetEvent(dword_10412E90);
          return 0;
        }
        unknown_libname_163(dword_103D74A4, buf, 0xAu);
        sendto(v2, buf, strlen(buf) + 1, 0, &from, 16);
      }
      Error = WSAGetLastError();
      if ( Error != 10040 )
        break;
      HIBYTE(v14) = 0;
      if ( byte_103D7430 != 0 )
        sub_1023D4E0(0, "x", buf);
    }
    if ( Error == 10004 )
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", aXmkZtnbYRXafhh);
    }
    else
    {
      sub_1023AC20((int)MultiByteStr, 200, aXmkErCliXgUyNI, Error);
      if ( byte_103D7430 != 0 )
        sub_1023D4E0(0, "x", MultiByteStr);
    }
    if ( sub_10257B00(dword_103D7480, 10000) != 0 )
    {
      SetEvent(dword_103D7480);
      SetEvent(dword_10412E90);
      return 0;
    }
  }
  dword_1041375C = 2;
  closesocket(v2);
LABEL_7:
  SetEvent(hEvent);
  if ( sub_10257B00(dword_103D7480, 10000) == 0 )
    goto LABEL_10;
  SetEvent(dword_103D7480);
  return 0;
}
