int __cdecl sub_10223E10(DWORD nNumberOfBytesToWrite, LPCVOID lpBuffer, int nNumberOfBytesToRead, LPVOID a4)
{
  _DWORD v5[21]; // [esp+0h] [ebp-2F0h] BYREF
  int v6; // [esp+54h] [ebp-29Ch]
  DWORD v7; // [esp+58h] [ebp-298h]
  DWORD v8; // [esp+5Ch] [ebp-294h]
  DWORD v9; // [esp+60h] [ebp-290h]
  int v10; // [esp+64h] [ebp-28Ch]
  DWORD cbInQue; // [esp+68h] [ebp-288h]
  int j; // [esp+6Ch] [ebp-284h]
  int i; // [esp+70h] [ebp-280h]
  DWORD Errors; // [esp+74h] [ebp-27Ch] BYREF
  size_t v15[6]; // [esp+78h] [ebp-278h] BYREF
  struct _COMMTIMEOUTS v16; // [esp+90h] [ebp-260h] BYREF
  struct _COMMTIMEOUTS CommTimeouts; // [esp+A4h] [ebp-24Ch] BYREF
  struct _DCB DCB; // [esp+B8h] [ebp-238h] BYREF
  struct _COMSTAT Stat; // [esp+D4h] [ebp-21Ch] BYREF
  _BYTE Buffer[512]; // [esp+E0h] [ebp-210h] BYREF
  int v21; // [esp+2ECh] [ebp-4h]

  v10 = 0;
  v5[19] = v5;
  sub_101F83B0(v5, "SLMLog: Entering KeyTalk32().");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v6 = 5;
  if ( dword_103D72E4 != -1 )
  {
    v5[18] = v5;
    sub_101F83B0(v5, "SLMLog: KeyTalk32() Flush Read.");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
    ClearCommError(hFile, &Errors, &Stat);
    while ( Stat.cbInQue != 0 )
    {
      if ( Stat.cbInQue >= 0x200 )
        cbInQue = 512;
      else
        cbInQue = Stat.cbInQue;
      v5[17] = cbInQue;
      v5[16] = v5;
      sub_101F83B0(v5, "SLMLog: KeyTalk32() Before ReadFile.");
      sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      ReadFile(hFile, Buffer, Stat.cbInQue, &Errors, nullptr);
      v5[15] = v5;
      sub_101F83B0(v5, "SLMLog: KeyTalk32() After ReadFile.");
      sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      ClearCommError(hFile, &Errors, &Stat);
    }
    for ( i = 0; i < 5; ++i )
    {
      sub_10223C80(10);
      sub_10211F10(v15, i);
      v10 |= 1u;
      v5[20] = v15;
      v21 = 0;
      v5[14] = v5;
      sub_101F6940(v5, "SLMLog: KeyTalk32() GetCommState() calls. try (i) = ", v15);
      sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      v21 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v15);
      EscapeCommFunction(hFile, 3u);
      GetCommState(hFile, &DCB);
      EscapeCommFunction(hFile, 5u);
      GetCommState(hFile, &DCB);
      EscapeCommFunction(hFile, 6u);
      GetCommState(hFile, &DCB);
      EscapeCommFunction(hFile, 5u);
      GetCommState(hFile, &DCB);
      EscapeCommFunction(hFile, 6u);
      GetCommState(hFile, &DCB);
      for ( j = 0; j < dword_103D72E0; ++j )
      {
        EscapeCommFunction(hFile, 6u);
        GetCommState(hFile, &DCB);
        EscapeCommFunction(hFile, 6u);
        GetCommState(hFile, &DCB);
        EscapeCommFunction(hFile, 6u);
        GetCommState(hFile, &DCB);
        EscapeCommFunction(hFile, 6u);
        GetCommState(hFile, &DCB);
      }
      v5[13] = v5;
      sub_101F83B0(v5, "SLMLog: KeyTalk32() Before WriteFile() -- Put bytes in send buffer.");
      sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      WriteFile(hFile, lpBuffer, nNumberOfBytesToWrite, &Errors, nullptr);
      v5[12] = v5;
      sub_101F83B0(v5, "SLMLog: KeyTalk32() After WriteFile() -- Put bytes in send buffer.");
      sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      CommTimeouts.ReadIntervalTimeout = 0;
      CommTimeouts.ReadTotalTimeoutMultiplier = 0;
      CommTimeouts.ReadTotalTimeoutConstant = 5;
      CommTimeouts.WriteTotalTimeoutMultiplier = 0;
      CommTimeouts.WriteTotalTimeoutConstant = 0;
      SetCommTimeouts(hFile, &CommTimeouts);
      if ( GetCommTimeouts(hFile, &v16) )
      {
        v16.WriteTotalTimeoutMultiplier = 20;
        v16.ReadTotalTimeoutMultiplier = 20;
        if ( !SetCommTimeouts(hFile, &v16) )
        {
          v5[11] = v5;
          sub_101F83B0(v5, "SLMLog: KeyTalk32() GREENKEY_ERR_SETCOMMTIMEOUTS32_FAIL.");
          sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
        }
      }
      else
      {
        v5[10] = v5;
        sub_101F83B0(v5, "SLMLog: KeyTalk32() GREENKEY_ERR_GETCOMMTIMEOUTS32_FAIL.");
        sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
      }
      v7 = Errors;
      if ( nNumberOfBytesToWrite == Errors && nNumberOfBytesToRead > 0 )
      {
        v5[9] = v5;
        sub_101F83B0(v5, "SLMLog: KeyTalk32() Before ReadFile().");
        sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
        ReadFile(hFile, a4, nNumberOfBytesToRead, &Errors, nullptr);
        v5[8] = v5;
        sub_101F83B0(v5, "SLMLog: KeyTalk32() After ReadFile().");
        sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
        v8 = Errors;
      }
      else
      {
        v8 = 0;
        v9 = 2 * nNumberOfBytesToWrite;
        sub_10223C80(2 * nNumberOfBytesToWrite);
      }
      if ( v8 == nNumberOfBytesToRead && v7 == nNumberOfBytesToWrite )
        break;
      sub_10223C80(5);
    }
    if ( i >= 5 )
      dword_104100D0 = 11;
    else
      v6 = 0;
    FlushFileBuffers(hFile);
    ClearCommError(hFile, &Errors, &Stat);
  }
  v5[7] = v5;
  sub_101F83B0(v5, "SLMLog: Exiting KeyTalk32().");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  return v6;
}
