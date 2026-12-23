_crt_signal_t __cdecl signal(int Signal, _crt_signal_t Function)
{
  void (__cdecl *v4)(int); // r14
  int v5; // ebx
  int v6; // eax
  unsigned int *v7; // rbx
  int v8; // eax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  void *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  int v16; // eax

  v4 = nullptr;
  v5 = 0;
  if ( (unsigned __int64)Function - 3 <= 1 )
    goto $sigreterror$69;
  if ( (unsigned int)Signal <= 0x16 )
  {
    v6 = 6324292;
    if ( _bittest(&v6, (unsigned __int8)Signal) )
    {
      lock(0);
      if ( (Signal == 2 || Signal == 21) && dword_180550888 == 0 )
      {
        if ( SetConsoleCtrlHandler((PHANDLER_ROUTINE)ctrlevent_capture, true) )
        {
          dword_180550888 = 1;
        }
        else
        {
          v7 = _doserrno();
          *v7 = GetLastError();
          v5 = 1;
        }
      }
      switch ( Signal )
      {
        case 2:
          v4 = (void (__cdecl *)(int))DecodePointer(qword_180550868);
          if ( Function != (_crt_signal_t)2 )
            qword_180550868 = EncodePointer(Function);
          break;
        case 6:
        case 22:
          v4 = (void (__cdecl *)(int))DecodePointer(qword_180550878);
          if ( Function != (_crt_signal_t)2 )
            qword_180550878 = EncodePointer(Function);
          break;
        case 15:
          v4 = (void (__cdecl *)(int))DecodePointer(qword_180550880);
          if ( Function != (_crt_signal_t)2 )
            qword_180550880 = EncodePointer(Function);
          break;
        case 21:
          v4 = (void (__cdecl *)(int))DecodePointer(qword_180550870);
          if ( Function != (_crt_signal_t)2 )
            qword_180550870 = EncodePointer(Function);
          break;
        default:
          break;
      }
      unlock(0);
      if ( v5 == 0 )
        return v4;
      goto $sigreterror$69;
    }
  }
  if ( (unsigned int)Signal > 0xB )
    goto $sigreterror$69;
  v8 = 2320;
  if ( !_bittest(&v8, (unsigned __int8)Signal) )
    goto $sigreterror$69;
  v9 = getptd_noexit();
  v10 = v9;
  if ( v9 == nullptr )
    goto $sigreterror$69;
  if ( (_UNKNOWN *)v9[20] == &unk_1803FF880 )
  {
    v11 = malloc_crt(0xC0u);
    v10[20] = v11;
    if ( v11 == nullptr )
      goto $sigreterror$69;
    memmove(v11, &unk_1803FF880, 0xC0u);
  }
  v12 = v10[20];
  v13 = v12;
  do
  {
    if ( *(_DWORD *)(v13 + 4) == Signal )
      break;
    v13 += 16LL;
  }
  while ( v13 < v12 + 192 );
  if ( v13 >= v12 + 192 || *(_DWORD *)(v13 + 4) != Signal )
    v13 = 0;
  if ( v13 != 0 )
  {
    v4 = *(void (__cdecl **)(int))(v13 + 8);
    if ( Function != (_crt_signal_t)2 )
    {
      v14 = v13 + 4;
      do
      {
        if ( *(_DWORD *)v14 != Signal )
          break;
        *(_QWORD *)(v14 + 4) = Function;
        v14 += 16LL;
      }
      while ( v14 - 4 < v10[20] + 192LL );
    }
    return v4;
  }
$sigreterror$69:
  if ( (unsigned int)Signal > 0x11 || (v16 = 204810, !_bittest(&v16, (unsigned __int8)Signal)) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return (_crt_signal_t)-1LL;
}
