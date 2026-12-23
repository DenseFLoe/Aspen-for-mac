int __cdecl sub_1023F190(HANDLE hEvent, SOCKET *a2)
{
  SOCKET v2; // eax
  int Error; // eax
  int v5; // eax
  CHAR MultiByteStr[32]; // [esp+0h] [ebp-34h] BYREF
  struct sockaddr name; // [esp+20h] [ebp-14h] BYREF
  char optval; // [esp+33h] [ebp-1h] BYREF

  dword_10412E9C = 0;
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aAhohZaIl);
  dword_10412E94 = 1;
  v2 = socket(2, 1, 6);
  *a2 = v2;
  if ( v2 == -1 )
    goto LABEL_4;
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "^fxflo-jihhohm5#");
  optval = 49;
  if ( setsockopt(*a2, 0xFFFF, 4, &optval, 1) < 0 )
  {
LABEL_4:
    Error = WSAGetLastError();
    sub_1023AC20((int)MultiByteStr, 30, aZzzjloahhyli, Error);
    if ( byte_103D7430 != 0 )
      sub_1023D4E0(0, "x", MultiByteStr);
    dword_10412E94 = 2;
    SetEvent(hEvent);
    return 1;
  }
  else
  {
    *(_DWORD *)&name.sa_data[6] = 0;
    *(_DWORD *)&name.sa_data[10] = 0;
    name.sa_family = 2;
    *(_DWORD *)&name.sa_data[2] = htonl(0);
    *(_WORD *)name.sa_data = htons(word_103D7494);
    if ( bind(*a2, &name, 16) == -1 )
    {
      v5 = WSAGetLastError();
      if ( v5 == 10048 )
      {
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", "]fiy)za{~lmb-`u-|hh");
        return 2;
      }
      else
      {
        sub_1023AC20((int)MultiByteStr, 30, aZzzjloahhyli, v5);
        if ( byte_103D7430 != 0 )
          sub_1023D4E0(0, "x", MultiByteStr);
        dword_10412E94 = 2;
        SetEvent(hEvent);
        closesocket(*a2);
        return 2;
      }
    }
    else
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", aOUi);
      listen(*a2, 10);
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", "Zhry`uj)}b{;dgxbdrcn;nfuclxy`tcz5#'");
      dword_103D7490 = 1;
      dword_10412E94 = 3;
      SetEvent(hEvent);
      return 0;
    }
  }
}
