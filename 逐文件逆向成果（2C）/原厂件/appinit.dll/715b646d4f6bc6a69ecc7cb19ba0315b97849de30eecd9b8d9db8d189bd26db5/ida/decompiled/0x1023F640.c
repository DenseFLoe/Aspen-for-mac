int __cdecl sub_1023F640(unsigned __int16 *a1)
{
  WCHAR *v3; // eax
  WCHAR *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax
  int Error; // eax
  HANDLE EventW; // esi
  WCHAR *v9; // ebx
  WCHAR *v10; // ecx
  __int16 v11; // ax
  void *v12; // edi
  void *v13; // edi
  struct WSAData WSAData; // [esp+4h] [ebp-1C4h] BYREF
  CHAR MultiByteStr[52]; // [esp+194h] [ebp-34h] BYREF
  BOOL v16; // [esp+1D0h] [ebp+8h]

  sub_1023AC20((int)MultiByteStr, 50, aDgryZaHdgEzyli, *a1);
  if ( byte_103D7430 != 0 )
    sub_1023D4E0(0, "x", MultiByteStr);
  if ( *((_DWORD *)a1 + 5) != 0 && sub_1023F3B0() )
    return 114;
  if ( dword_103D7364 != 2 )
  {
    v16 = true;
    v3 = sub_1023A870(*((LPCCH *)a1 + 6));
    v4 = v3;
    if ( *((_DWORD *)a1 + 4) != 0 )
      v16 = sub_10257A30(v3) == 0;
    if ( v4 != nullptr )
    {
      v5 = (char *)v4;
      do
      {
        v6 = *(_WORD *)v5;
        v5 += 2;
      }
      while ( v6 != 0 );
      memset(v4, 0, 2 * ((v5 - (char *)(v4 + 1)) >> 1));
      free(v4);
    }
    if ( dword_103D7364 == 0 )
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", "Dgry`za`hdg|-^rcztnb5#'");
      if ( WSAStartup(0x202u, &WSAData) != 0 )
      {
        Error = WSAGetLastError();
        sub_1023AC20((int)MultiByteStr, 30, aZzzjloahhyli, Error);
        if ( byte_103D7430 != 0 )
        {
          sub_1023D4E0(0, "x", MultiByteStr);
          return 113;
        }
        return 113;
      }
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", aZzzUdRlerL);
    }
    dword_103D7480 = CreateEventW(nullptr, false, false, nullptr);
    if ( dword_103D7480 == nullptr )
    {
      WSACleanup();
      if ( byte_103D7430 != 0 )
      {
        sub_1023D330(0, (int)"x", aAhohZaRcOOzdeI);
        return 113;
      }
      return 113;
    }
    EventW = nullptr;
    if ( v16 )
    {
      EventW = CreateEventW(nullptr, true, false, nullptr);
      if ( EventW == nullptr )
      {
        WSACleanup();
        if ( byte_103D7430 == 0 )
          return 113;
        sub_1023D330(0, (int)"x", aAhohZaRcOOzdeI_0);
LABEL_50:
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", aAhohZaRcOdhwdz_0);
        return 113;
      }
    }
    v9 = (WCHAR *)sub_1023BF50();
    dword_103D7488 = sub_1023A8D0(v9);
    if ( v9 != nullptr )
    {
      v10 = v9;
      do
        v11 = *v10++;
      while ( v11 != 0 );
      memset(v9, 0, 2 * (v10 - (v9 + 1)));
      free(v9);
    }
    dword_103D748C = 0;
    dword_103D7490 = 0;
    word_103D7494 = *a1;
    dword_103D7498 = *((_DWORD *)a1 + 1);
    dword_103D749C = *((_DWORD *)a1 + 2);
    dword_103D74A0 = *((_DWORD *)a1 + 3);
    dword_103D74A8 = nullptr;
    dword_103D74AC = 0;
    if ( v16 )
    {
      v12 = (void *)sub_10257970(EventW);
      if ( v12 != nullptr )
      {
        WaitForSingleObject(EventW, 0x1388u);
        ResetEvent(EventW);
        if ( dword_1041375C == 1 || dword_1041375C == 2 )
        {
          dword_103D7364 = 1;
          TerminateThread(v12, 0);
          if ( byte_103D7430 != 0 )
          {
            sub_1023D330(0, (int)"x", aAhohZaRcONfnam_0);
            return 0;
          }
        }
        else
        {
          if ( dword_1041375C == 3 && byte_103D7430 != 0 )
            sub_1023D330(0, (int)"x", "Ahoh{za)NIY;a`hyluh{;dgry`za`hhm;~|xnlhk|wap5");
          v13 = (void *)sub_10257AC0((LPTHREAD_START_ROUTINE)sub_10240810, EventW);
          if ( v13 != nullptr )
          {
            WaitForSingleObject(EventW, 0x1388u);
            if ( dword_10412E94 == 1 || dword_10412E94 == 2 )
            {
              TerminateThread(v13, 0);
              dword_103D7364 = 1;
              if ( byte_103D7430 != 0 )
              {
                sub_1023D330(0, (int)"x", aAhohZaRcONfnam_1);
                return 0;
              }
            }
            else
            {
              if ( dword_10412E94 != 3 )
              {
                dword_103D7480 = nullptr;
                goto LABEL_50;
              }
              dword_103D7364 = 2;
              if ( byte_103D7430 != 0 )
              {
                sub_1023D330(0, (int)"x", "Ahoh{za)rc`odhwdz~i)hxjxhz}xewt'");
                return 0;
              }
            }
          }
          else
          {
            dword_103D7364 = 1;
            if ( byte_103D7430 != 0 )
            {
              sub_1023D330(0, (int)"x", aAhohZaRcONfnam_2);
              return 0;
            }
          }
        }
      }
      else
      {
        dword_103D7364 = 1;
        if ( byte_103D7430 != 0 )
        {
          sub_1023D330(0, (int)"x", "Ahoh{za)rc`o-$;nfnam;cfo-jihhoh)NIY;a`hyluh{5-Zol{odg|-hh-jwdluy)tceb#");
          return 0;
        }
      }
    }
    else
    {
      dword_103D7364 = 1;
    }
  }
  return 0;
}
