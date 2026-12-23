DWORD __fastcall sub_10261260(DWORD a1, int a2, LPVOID lpThreadParameter)
{
  int (__stdcall *v4)(HANDLE); // edi
  DWORD v5; // edx
  DWORD dwMilliseconds; // [esp+0h] [ebp-4h] BYREF

  dwMilliseconds = a1;
  if ( dword_104D398C != nullptr )
  {
    v4 = (int (__stdcall *)(HANDLE))sub_10276BA0();
    if ( v4 != nullptr )
    {
      dwMilliseconds = (unsigned __int16)word_104D3994;
      if ( dword_104D39CC == 0 )
      {
        while ( 1 )
        {
          if ( (unsigned __int16)word_104D3996 <= (unsigned __int16)word_104D3994 )
          {
            v5 = dwMilliseconds;
          }
          else
          {
            rand_s(&dwMilliseconds);
            v5 = (unsigned __int16)word_104D3994
               + dwMilliseconds % ((unsigned __int16)word_104D3996 - (unsigned int)(unsigned __int16)word_104D3994);
          }
          dwMilliseconds = 60000 * v5;
          if ( dword_104D39CC != 0 )
            break;
          if ( WaitForSingleObject(dword_104D39A0, dwMilliseconds) != -1 )
          {
            if ( dword_104D39CC != 0 )
              break;
            if ( v4(dword_104D39A0) != 0 )
            {
              if ( dword_104D39CC == 0 )
              {
                dword_104D398C();
                dwMilliseconds = (unsigned __int16)word_104D3994;
                if ( dword_104D39CC == 0 )
                  continue;
              }
              break;
            }
          }
          GetLastError();
          ((void (*)(void))sub_1026E0C0)();
          break;
        }
      }
      dword_104D39D4 = 1;
      return 0;
    }
    else
    {
      return -1;
    }
  }
  else
  {
    sub_1026E0C0(dwMilliseconds);
    return -1;
  }
}
