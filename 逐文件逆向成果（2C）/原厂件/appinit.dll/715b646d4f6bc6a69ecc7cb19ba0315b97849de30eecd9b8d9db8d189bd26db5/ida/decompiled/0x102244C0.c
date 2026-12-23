char sub_102244C0()
{
  _DWORD v1[17]; // [esp+0h] [ebp-D0h] BYREF
  _DWORD *v2; // [esp+44h] [ebp-8Ch]
  _DWORD *v3; // [esp+48h] [ebp-88h]
  _DWORD *v4; // [esp+4Ch] [ebp-84h]
  int v5; // [esp+50h] [ebp-80h]
  int i; // [esp+54h] [ebp-7Ch]
  char v7; // [esp+5Bh] [ebp-75h]
  _DWORD v8[6]; // [esp+5Ch] [ebp-74h] BYREF
  _DWORD v9[6]; // [esp+74h] [ebp-5Ch] BYREF
  size_t v10[6]; // [esp+8Ch] [ebp-44h] BYREF
  struct _COMMTIMEOUTS CommTimeouts; // [esp+A4h] [ebp-2Ch] BYREF
  CHAR FileName[8]; // [esp+B8h] [ebp-18h] BYREF
  int v13; // [esp+CCh] [ebp-4h]

  v5 = 0;
  v1[13] = v1;
  sub_101F83B0(v1, "SLMLog: Entering OpenPort32().");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  v7 = 0;
  if ( dword_103D72E4 != -1 )
  {
    qmemcpy(FileName, "COM", 3);
    FileName[4] = 0;
    FileName[3] = dword_103D72E4 + 48;
    for ( i = 0; i < dword_103D72E8; ++i )
    {
      v4 = sub_101F83B0(v9, FileName);
      v3 = v4;
      v13 = 0;
      v1[12] = v1;
      sub_101F6940(v1, "SLMLog: Before CreateFile ComPort= ", v4);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v13 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v9);
      hFile = CreateFileA(FileName, 0xC0000000, 0, nullptr, 3u, 0, nullptr);
      v2 = sub_101F83B0(v8, FileName);
      v1[16] = v2;
      v13 = 1;
      v1[11] = v1;
      sub_101F6940(v1, "SLMLog: After CreateFile ComPort= ", v2);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v13 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v8);
      if ( hFile != (HANDLE)-1 )
      {
        memset(&DCB, 0, sizeof(DCB));
        DCB.DCBlength = 28;
        if ( GetCommState(hFile, &DCB) )
        {
          stru_104100B0 = DCB;
          stru_104100B0.BaudRate = 9600;
          stru_104100B0.Parity = 0;
          stru_104100B0.ByteSize = 8;
          stru_104100B0.StopBits = 0;
          *((_DWORD *)&stru_104100B0 + 2) = (0x8000 * DCB.fDummy2) | 0x1011;
          if ( SetCommState(hFile, &stru_104100B0) )
          {
            if ( GetCommTimeouts(hFile, &CommTimeouts) )
            {
              CommTimeouts.WriteTotalTimeoutMultiplier = 20;
              CommTimeouts.ReadTotalTimeoutMultiplier = 20;
              if ( SetCommTimeouts(hFile, &CommTimeouts) )
                v7 = 1;
              else
                dword_104100D0 = 9;
            }
            else
            {
              dword_104100D0 = 8;
            }
          }
          else
          {
            dword_104100D0 = 7;
          }
        }
        else
        {
          dword_104100D0 = 6;
        }
        break;
      }
      sub_10223C80(10);
    }
    if ( hFile == (HANDLE)-1 )
      dword_104100D0 = 5;
  }
  if ( v7 == 0 && hFile != (HANDLE)-1 )
    CloseHandle(hFile);
  v1[15] = dword_104100D0;
  sub_10211F10(v10, dword_104100D0);
  v5 |= 4u;
  v1[14] = v10;
  v13 = 2;
  v1[10] = v1;
  sub_101F6940(v1, "SLMLog: MyLastError= ", v10);
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  v13 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v10);
  v1[9] = v1;
  sub_101F83B0(v1, "SLMLog: Exiting OpenPort32().");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  return v7;
}
