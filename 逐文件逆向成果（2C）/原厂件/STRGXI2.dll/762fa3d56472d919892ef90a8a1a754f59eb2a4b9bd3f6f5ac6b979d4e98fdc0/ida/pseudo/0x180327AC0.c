__int64 sub_180327AC0()
{
  unsigned __int8 v1; // [rsp+40h] [rbp-48h]
  int i; // [rsp+44h] [rbp-44h]
  struct _COMMTIMEOUTS CommTimeouts; // [rsp+48h] [rbp-40h] BYREF
  CHAR FileName[8]; // [rsp+60h] [rbp-28h] BYREF

  v1 = 0;
  if ( dword_1804D663C != -1 )
  {
    qmemcpy(FileName, "COM", 3);
    FileName[4] = 0;
    FileName[3] = dword_1804D663C + 48;
    for ( i = 0; i < dword_1804D6640; ++i )
    {
      hObject = CreateFileA(FileName, 0xC0000000, 0, nullptr, 3u, 0, nullptr);
      if ( hObject != (HANDLE)-1LL )
      {
        memset(&DCB, 0, sizeof(DCB));
        DCB.DCBlength = 28;
        if ( GetCommState(hObject, &DCB) )
        {
          stru_18054D420 = DCB;
          stru_18054D420.BaudRate = 9600;
          stru_18054D420.Parity = 0;
          stru_18054D420.ByteSize = 8;
          stru_18054D420.StopBits = 0;
          *((_DWORD *)&stru_18054D420 + 2) = (0x8000 * DCB.fDummy2) | 0x1011;
          if ( SetCommState(hObject, &stru_18054D420) )
          {
            if ( GetCommTimeouts(hObject, &CommTimeouts) )
            {
              CommTimeouts.WriteTotalTimeoutMultiplier = 20;
              CommTimeouts.ReadTotalTimeoutMultiplier = 20;
              if ( SetCommTimeouts(hObject, &CommTimeouts) )
                v1 = 1;
              else
                dword_18054D3F0 = 9;
            }
            else
            {
              dword_18054D3F0 = 8;
            }
          }
          else
          {
            dword_18054D3F0 = 7;
          }
        }
        else
        {
          dword_18054D3F0 = 6;
        }
        break;
      }
      sub_180327500(10);
    }
    if ( hObject == (HANDLE)-1LL )
      dword_18054D3F0 = 5;
  }
  if ( v1 == 0 && hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return v1;
}
