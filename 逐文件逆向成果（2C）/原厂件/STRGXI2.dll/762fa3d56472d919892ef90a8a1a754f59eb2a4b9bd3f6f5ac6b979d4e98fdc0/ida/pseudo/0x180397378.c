int __cdecl raise(int Signal)
{
  __int64 v2; // r13
  int v3; // edi
  _QWORD *v4; // rsi
  PVOID *v5; // r14
  PVOID v6; // rcx
  _QWORD *v7; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  void (__fastcall *v12)(__int64, __int64, __int64); // r15
  int v13; // r12d
  __int64 i; // rdx
  int v15; // [rsp+68h] [rbp+10h]

  v2 = 0;
  v15 = 0;
  v3 = 0;
  v4 = nullptr;
  if ( Signal == 2 )
  {
    v5 = &qword_180550868;
    v6 = qword_180550868;
    goto LABEL_23;
  }
  if ( Signal != 4 )
  {
    if ( Signal == 6 )
    {
LABEL_12:
      v5 = &qword_180550878;
      v6 = qword_180550878;
      goto LABEL_23;
    }
    if ( Signal != 8 && Signal != 11 )
    {
      switch ( Signal )
      {
        case 15:
          v5 = &qword_180550880;
          v6 = qword_180550880;
          break;
        case 21:
          v5 = &qword_180550870;
          v6 = qword_180550870;
          break;
        case 22:
          goto LABEL_12;
        default:
          *errno() = 22;
          invalid_parameter_noinfo();
          return -1;
      }
LABEL_23:
      v3 = 1;
      v12 = (void (__fastcall *)(__int64, __int64, __int64))DecodePointer(v6);
      goto $decode_done$62;
    }
  }
  v7 = getptd_noexit();
  v4 = v7;
  if ( v7 == nullptr )
    return -1;
  v9 = v7[20];
  v10 = v9;
  v11 = 12;
  do
  {
    if ( *(_DWORD *)(v10 + 4) == Signal )
      break;
    v10 += 16LL;
  }
  while ( v10 < v9 + 192 );
  if ( v10 >= v9 + 192 || *(_DWORD *)(v10 + 4) != Signal )
    v10 = 0;
  v5 = (PVOID *)(v10 + 8);
  v12 = *(void (__fastcall **)(__int64, __int64, __int64))(v10 + 8);
$decode_done$62:
  if ( v12 != (void (__fastcall *)(__int64, __int64, __int64))1 )
  {
    if ( v12 == nullptr )
      exit(3);
    if ( v3 != 0 )
      lock(0);
    v13 = 2320;
    if ( (unsigned int)Signal <= 0xB && _bittest(&v13, (unsigned __int8)Signal) )
    {
      v2 = v4[21];
      v4[21] = 0;
      if ( Signal != 8 )
        goto LABEL_38;
      v15 = *((_DWORD *)v4 + 44);
      *((_DWORD *)v4 + 44) = 140;
    }
    if ( Signal == 8 )
    {
      for ( i = 3; (int)i < 12; i = (unsigned int)(i + 1) )
        *(_QWORD *)(v4[20] + 16LL * (int)i + 8) = 0;
      goto LABEL_39;
    }
LABEL_38:
    *v5 = EncodePointer(nullptr);
LABEL_39:
    if ( v3 != 0 )
      unlock(0);
    if ( Signal == 8 )
      v12(8, *((unsigned int *)v4 + 44), v11);
    else
      v12((unsigned int)Signal, i, v11);
    if ( (unsigned int)Signal <= 0xB && _bittest(&v13, (unsigned __int8)Signal) )
    {
      v4[21] = v2;
      if ( Signal == 8 )
        *((_DWORD *)v4 + 44) = v15;
    }
  }
  return 0;
}
