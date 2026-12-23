int __cdecl sub_10062B90(int a1)
{
  SOCKET v1; // esi
  int namelen; // [esp+8h] [ebp-18h] BYREF
  struct sockaddr name; // [esp+Ch] [ebp-14h] BYREF

  namelen = 16;
  v1 = sub_10063210(6, 5, 1256);
  if ( v1 == -1
    || (memset(&name, 0, namelen), name.sa_family = 6, bind(v1, &name, namelen) == -1)
    || getsockname(v1, &name, &namelen) == -1 )
  {
    sub_100A56D0(a1, "00-00-00-00,FF-FF-FF-FF-FF-FF");
    return 1;
  }
  else
  {
    sub_100A56D0(a1, "00-00-00-00,FF-FF-FF-FF-FF-FF");
    closesocket(v1);
    return 0;
  }
}
