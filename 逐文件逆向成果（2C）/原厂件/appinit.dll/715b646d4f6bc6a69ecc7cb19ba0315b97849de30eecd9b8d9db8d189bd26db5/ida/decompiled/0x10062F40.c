int sub_10062F40()
{
  HMODULE LibraryA; // eax

  if ( dword_1051F630 != 0 )
  {
    sub_10062ED0();
    return dword_1051F634;
  }
  else
  {
    LibraryA = LoadLibraryA("wsock32.dll");
    dword_1051F5E0 = LibraryA;
    if ( LibraryA != nullptr )
    {
      dword_1051F5E4 = (int)GetProcAddress(LibraryA, "inet_addr");
      if ( dword_1051F5E4 == 0 )
        dword_1051F634 = 1;
      dword_1051F5E8 = (int)GetProcAddress(dword_1051F5E0, "inet_ntoa");
      if ( dword_1051F5E8 == 0 )
        dword_1051F634 = 1;
      dword_1051F5EC = (int)GetProcAddress(dword_1051F5E0, "socket");
      if ( dword_1051F5EC == 0 )
        dword_1051F634 = 1;
      dword_1051F5F0 = (int)GetProcAddress(dword_1051F5E0, "select");
      if ( dword_1051F5F0 == 0 )
        dword_1051F634 = 1;
      dword_1051F5F4 = (int)GetProcAddress(dword_1051F5E0, "setsockopt");
      if ( dword_1051F5F4 == 0 )
        dword_1051F634 = 1;
      dword_1051F5F8 = (int)GetProcAddress(dword_1051F5E0, "bind");
      if ( dword_1051F5F8 == 0 )
        dword_1051F634 = 1;
      dword_1051F5FC = (int)GetProcAddress(dword_1051F5E0, "sendto");
      if ( dword_1051F5FC == 0 )
        dword_1051F634 = 1;
      dword_1051F600 = (int)GetProcAddress(dword_1051F5E0, "recvfrom");
      if ( dword_1051F600 == 0 )
        dword_1051F634 = 1;
      dword_1051F604 = (int)GetProcAddress(dword_1051F5E0, "listen");
      if ( dword_1051F604 == 0 )
        dword_1051F634 = 1;
      dword_1051F608 = (int)GetProcAddress(dword_1051F5E0, "htons");
      if ( dword_1051F608 == 0 )
        dword_1051F634 = 1;
      dword_1051F60C = (int)GetProcAddress(dword_1051F5E0, "htonl");
      if ( dword_1051F60C == 0 )
        dword_1051F634 = 1;
      dword_1051F610 = (int)GetProcAddress(dword_1051F5E0, "ntohl");
      if ( dword_1051F610 == 0 )
        dword_1051F634 = 1;
      dword_1051F614 = (int)GetProcAddress(dword_1051F5E0, "gethostname");
      if ( dword_1051F614 == 0 )
        dword_1051F634 = 1;
      dword_1051F618 = (int)GetProcAddress(dword_1051F5E0, "gethostbyname");
      if ( dword_1051F618 == 0 )
        dword_1051F634 = 1;
      dword_1051F61C = (int)GetProcAddress(dword_1051F5E0, "gethostbyaddr");
      if ( dword_1051F61C == 0 )
        dword_1051F634 = 1;
      dword_1051F620 = (int)GetProcAddress(dword_1051F5E0, "WSAAsyncSelect");
      if ( dword_1051F620 == 0 )
        dword_1051F634 = 1;
      dword_1051F624 = (int (__stdcall *)(_DWORD, _DWORD))GetProcAddress(dword_1051F5E0, "WSAStartup");
      if ( dword_1051F624 == nullptr )
        dword_1051F634 = 1;
      dword_1051F62C = (int)GetProcAddress(dword_1051F5E0, "WSACleanup");
      if ( dword_1051F62C == 0 )
        dword_1051F634 = 1;
      dword_1051F628 = (int)GetProcAddress(dword_1051F5E0, "WSAGetLastError");
      if ( dword_1051F628 == 0 )
        dword_1051F634 = 1;
      dword_1051F630 = 1;
      sub_10062ED0();
      return dword_1051F634;
    }
    else
    {
      dword_1051F634 = 1;
      return 1;
    }
  }
}
