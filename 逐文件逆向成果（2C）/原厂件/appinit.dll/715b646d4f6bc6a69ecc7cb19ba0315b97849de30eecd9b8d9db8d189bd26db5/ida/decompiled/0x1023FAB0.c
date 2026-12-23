int __cdecl sub_1023FAB0(unsigned __int16 *a1)
{
  BOOL v3; // ebx
  int Error; // eax
  HANDLE EventW; // edi
  WCHAR *v6; // ebx
  WCHAR *v7; // ecx
  __int16 v8; // ax
  void *v9; // esi
  void *v10; // esi
  struct WSAData WSAData; // [esp+4h] [ebp-1C4h] BYREF
  CHAR MultiByteStr[52]; // [esp+194h] [ebp-34h] BYREF
  int v13; // [esp+1D0h] [ebp+8h]

  sub_1023AC20((int)MultiByteStr, 50, aDgryZaHdgEzyli, *a1);
  if ( byte_103D7430 != 0 )
    sub_1023D4E0(0, "x", MultiByteStr);
  if ( *((_DWORD *)a1 + 5) != 0 && sub_1023F3B0() )
    return 114;
  if ( dword_103D7364 != 2 )
  {
    v3 = true;
    v13 = 1;
    if ( *((_DWORD *)a1 + 4) != 0 )
    {
      v3 = sub_10257A30(*((LPCWSTR *)a1 + 6)) == 0;
      v13 = v3;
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
    if ( v3 )
    {
      EventW = CreateEventW(nullptr, true, false, nullptr);
      if ( EventW == nullptr )
      {
        WSACleanup();
        if ( byte_103D7430 == 0 )
          return 113;
        sub_1023D330(0, (int)"x", aAhohZaRcOOzdeI_0);
LABEL_46:
        if ( byte_103D7430 != 0 )
          sub_1023D330(0, (int)"x", aAhohZaRcOdhwdz_0);
        return 113;
      }
    }
    v6 = (WCHAR *)sub_1023BF50();
    dword_103D7488 = sub_1023A8D0(v6);
    if ( v6 != nullptr )
    {
      v7 = v6;
      do
        v8 = *v7++;
      while ( v8 != 0 );
      memset(v6, 0, 2 * (v7 - (v6 + 1)));
      free(v6);
    }
    dword_103D748C = 0;
    dword_103D7490 = 0;
    word_103D7494 = *a1;
    dword_103D7498 = *((_DWORD *)a1 + 1);
    dword_103D749C = *((_DWORD *)a1 + 2);
    dword_103D74A0 = *((_DWORD *)a1 + 3);
    dword_103D74A8 = nullptr;
    dword_103D74AC = 0;
    if ( v13 != 0 )
    {
      v9 = (void *)sub_10257970(EventW);
      if ( v9 != nullptr )
      {
        WaitForSingleObject(EventW, 0x1388u);
        ResetEvent(EventW);
        if ( dword_1041375C == 1 || dword_1041375C == 2 )
        {
          dword_103D7364 = 1;
          TerminateThread(v9, 0);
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
          v10 = (void *)sub_10257AC0((LPTHREAD_START_ROUTINE)sub_10240810, EventW);
          if ( v10 != nullptr )
          {
            WaitForSingleObject(EventW, 0x1388u);
            if ( dword_10412E94 == 1 || dword_10412E94 == 2 )
            {
              TerminateThread(v10, 0);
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
                goto LABEL_46;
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
