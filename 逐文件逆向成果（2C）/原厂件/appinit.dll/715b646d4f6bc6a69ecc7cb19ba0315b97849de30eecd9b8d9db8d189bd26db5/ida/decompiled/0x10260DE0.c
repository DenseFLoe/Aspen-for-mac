int __stdcall sub_10260DE0(int a1, int a2, int a3, int a4, __int16 a5, __int16 a6)
{
  void (__stdcall *v6)(HANDLE, int); // esi
  HANDLE Thread; // eax

  if ( a1 == 0 )
    return 0;
  dword_104D39A8 = CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39A8 == nullptr )
    goto LABEL_20;
  dword_104D39AC = CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39AC == nullptr )
    goto LABEL_20;
  dword_104D39B0 = CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39B0 == nullptr )
    goto LABEL_20;
  dword_104D39B8 = (int)CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39B8 == 0 )
    goto LABEL_20;
  dword_104D39BC = CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39BC == nullptr )
    goto LABEL_20;
  dword_104D39B4 = CreateMutexA(nullptr, false, nullptr);
  if ( dword_104D39B4 == nullptr )
    goto LABEL_20;
  if ( sub_10277530() != 0 )
  {
    dword_104D3988 = a2;
    dword_104D3990 = a4;
    word_104D3994 = a5;
    dword_104D3984 = a1;
    dword_104D398C = a3;
    word_104D3996 = a6;
    dword_104D3998 = CreateEventA(nullptr, true, false, nullptr);
    if ( dword_104D3998 != nullptr )
    {
      dword_104D399C = (int)CreateThread(nullptr, 0, StartAddress, nullptr, 0, nullptr);
      if ( dword_104D399C != 0 )
      {
        if ( a3 == 0 || sub_10260220() != 1 || dword_104D39C4 == 1 )
          return 1;
        if ( dword_104D398C != 0 )
        {
          v6 = (void (__stdcall *)(HANDLE, int))sub_10277530();
          if ( v6 != nullptr )
          {
            dword_104D39A0 = CreateEventA(nullptr, true, false, nullptr);
            if ( dword_104D39A0 != nullptr )
            {
              Thread = CreateThread(nullptr, 0, sub_10261260, nullptr, 0, nullptr);
              dword_104D39A4 = (int)Thread;
              if ( Thread != nullptr )
              {
                v6(Thread, dword_104D3990);
                dword_104D39C4 = 1;
                return 1;
              }
            }
          }
        }
      }
    }
LABEL_20:
    dword_104D3984 = 0;
    dword_104D398C = 0;
    dword_104D3998 = nullptr;
    dword_104D399C = 0;
    dword_104D39A0 = nullptr;
    dword_104D39A4 = 0;
    dword_104D39A8 = nullptr;
    dword_104D39AC = nullptr;
    dword_104D39B0 = nullptr;
    dword_104D39B8 = 0;
    dword_104D39B4 = nullptr;
    dword_104D39BC = nullptr;
  }
  return 0;
}
