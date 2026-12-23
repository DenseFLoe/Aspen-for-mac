int __stdcall sub_102570D0(LPVOID lpThreadParameter)
{
  LPCCH *v1; // esi
  CHAR *v2; // eax
  char buf[100]; // [esp+4h] [ebp-7Ch] BYREF
  struct sockaddr from; // [esp+68h] [ebp-18h] BYREF
  char optval[4]; // [esp+78h] [ebp-8h] BYREF
  int fromlen; // [esp+7Ch] [ebp-4h] BYREF

  memset(buf, 0, sizeof(buf));
  fromlen = 16;
  *(_DWORD *)optval = 500;
  if ( setsockopt(*(_DWORD *)lpThreadParameter, 0xFFFF, 4102, optval, 4) >= 0 )
  {
    while ( recvfrom(*(_DWORD *)lpThreadParameter, buf, 100, 0, &from, &fromlen) != -1 )
    {
      if ( WaitForSingleObject(dword_10413760, 0) != 258 )
      {
        v1 = (LPCCH *)malloc(8u);
        if ( v1 != nullptr )
        {
          v2 = (CHAR *)malloc(0x10u);
          *v1 = v2;
          if ( v2 != nullptr )
            inet_ntop(2, &from.sa_data[2], v2, 0x10u);
          v1[1] = (LPCCH)unknown_libname_126(buf);
          if ( byte_103D7430 != 0 )
            sub_1023D4E0(0, "x", *v1);
          sub_102353C0(*((_DWORD *)lpThreadParameter + 1), (int)v1);
        }
        ReleaseMutex(dword_10413760);
      }
    }
    closesocket(*(_DWORD *)lpThreadParameter);
    SetEvent(*((HANDLE *)lpThreadParameter + 2));
  }
  return 0;
}
