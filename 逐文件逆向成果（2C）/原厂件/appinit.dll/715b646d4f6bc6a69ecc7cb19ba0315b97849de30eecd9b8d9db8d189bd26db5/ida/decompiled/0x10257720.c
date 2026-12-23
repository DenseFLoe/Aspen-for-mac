_DWORD *__cdecl sub_10257720(PCSTR pszAddrString)
{
  _DWORD *v2; // ebx
  _DWORD *v3; // esi
  _DWORD *v4; // eax
  HANDLE EventW; // eax
  SOCKET v6; // edi
  DWORD v7; // eax
  struct sockaddr to; // [esp+0h] [ebp-1Ch] BYREF
  char buf[11]; // [esp+10h] [ebp-Ch] BYREF
  char optval; // [esp+1Bh] [ebp-1h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aJloYibqbhz5Kib);
  if ( byte_103D7430 != 0 )
    sub_1023D4E0(0, "x", pszAddrString);
  if ( pszAddrString == nullptr )
    return nullptr;
  v2 = nullptr;
  v3 = malloc(0xCu);
  if ( v3 != nullptr )
  {
    v4 = malloc(0x10u);
    v2 = v4;
    if ( v4 != nullptr && sub_10235970(v4) != 0 )
    {
      EventW = CreateEventW(nullptr, true, false, nullptr);
      v3[2] = EventW;
      if ( EventW != nullptr )
      {
        optval = 49;
        v6 = socket(2, 2, 0);
        if ( v6 != -1 )
        {
          if ( setsockopt(v6, 0xFFFF, 32, &optval, 1) < 0 )
          {
            closesocket(v6);
            free(v3);
            return v2;
          }
          memset(&to.sa_data[2], 0, 12);
          strcpy(buf, "test");
          to.sa_family = 2;
          *(_WORD *)to.sa_data = htons(word_103D7494);
          inet_pton(2, pszAddrString, &to.sa_data[2]);
          sendto(v6, buf, strlen(buf) + 1, 0, &to, 16);
          *v3 = v6;
          v3[1] = v2;
          if ( byte_103D7430 != 0 )
            sub_1023D330(0, (int)"x", aZ_4);
          if ( dword_10413760 == nullptr )
            dword_10413760 = CreateMutexW(nullptr, false, nullptr);
          sub_10257AC0((LPTHREAD_START_ROUTINE)sub_102570D0, v3);
          v7 = WaitForSingleObject((HANDLE)v3[2], 0x1388u);
          if ( v7 == 258 )
          {
            if ( byte_103D7430 != 0 )
              sub_1023D330(0, (int)"x", "Jlo-Yibqrhz;y`vhfny'");
          }
          else if ( v7 != 0 )
          {
            if ( byte_103D7430 != 0 )
              sub_1023D330(0, (int)"x", "Jlo-Yibqrhz; )ncbub~u#");
          }
          else
          {
            SetEvent(dword_103D7480);
            if ( byte_103D7430 != 0 )
              sub_1023D330(0, (int)"x", "Jlo-Yibqrhz; )hdnule~i'");
          }
          closesocket(v6);
          WaitForSingleObject(dword_10413760, 0x1388u);
          ReleaseMutex(dword_10413760);
        }
      }
    }
    free(v3);
  }
  return v2;
}
