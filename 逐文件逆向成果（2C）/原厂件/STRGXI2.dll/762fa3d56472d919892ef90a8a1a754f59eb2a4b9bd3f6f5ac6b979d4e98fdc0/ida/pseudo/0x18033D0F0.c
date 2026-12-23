void __fastcall __noreturn sub_18033D0F0(__int64 a1)
{
  SOCKET s; // [rsp+20h] [rbp-1F8h]
  SOCKET v2; // [rsp+28h] [rbp-1F0h]
  int addrlen; // [rsp+30h] [rbp-1E8h] BYREF
  struct sockaddr name; // [rsp+38h] [rbp-1E0h] BYREF
  struct sockaddr addr; // [rsp+48h] [rbp-1D0h] BYREF
  struct WSAData WSAData; // [rsp+60h] [rbp-1B8h] BYREF

  memset(&WSAData, 0, sizeof(WSAData));
  WSAStartup(0x202u, &WSAData);
  s = socket(2, 1, 0);
  if ( s != -1 )
  {
    memset(&name, 0, sizeof(name));
    name.sa_family = 2;
    *(_DWORD *)&name.sa_data[2] = htonl(0);
    *(_WORD *)name.sa_data = htons(0x1A0Bu);
    if ( bind(s, &name, 16) == -1 )
    {
      closesocket(s);
      s = -1;
    }
    else if ( listen(s, 20) != 0 )
    {
      closesocket(s);
      s = -1;
    }
  }
  while ( 1 )
  {
    while ( s == -1 )
      ;
    addrlen = 16;
    v2 = accept(s, &addr, &addrlen);
    if ( v2 != -1 )
    {
      sub_18033CE10(a1, v2);
      closesocket(v2);
    }
  }
}
