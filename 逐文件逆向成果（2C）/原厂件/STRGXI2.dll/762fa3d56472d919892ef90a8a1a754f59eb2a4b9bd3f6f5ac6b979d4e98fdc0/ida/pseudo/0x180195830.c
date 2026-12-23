__int64 __fastcall sub_180195830(__int64 a1, const char *a2, int a3)
{
  int v3; // edi
  int v4; // esi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  size_t v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  __int64 v18; // rax
  void *v19; // rsi
  __int64 v20; // rdx
  char *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _BYTE v24[1104]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v25[1040]; // [rsp+470h] [rbp+370h] BYREF
  char Destination[1040]; // [rsp+880h] [rbp+780h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+C90h] [rbp+B90h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a2[v9] != 0 );
    if ( v9 < 0x410 )
    {
      memset(MultiByteStr, 0, sizeof(MultiByteStr));
      memset(Destination, 0, sizeof(Destination));
      v10 = -1;
      do
        ++v10;
      while ( a2[v10] != 0 );
      v11 = 1039;
      if ( v10 < 0x40F )
      {
        v11 = -1;
        do
          ++v11;
        while ( a2[v11] != 0 );
      }
      strncpy(Destination, a2, v11);
      Destination[1039] = 0;
      if ( Destination[0] != 0 )
      {
        v14 = 0;
        do
        {
          v13 = (unsigned __int8)Destination[v14];
          if ( (_BYTE)v13 == 92 )
            break;
          v25[v14++] = v13;
          ++v3;
          ++v4;
        }
        while ( Destination[v14] != 0 );
      }
      if ( (unsigned __int64)v4 >= 0x410 )
        _report_rangecheckfailure(v13, v12);
      v25[v4] = 0;
      LODWORD(v15) = v3 + 1;
      v16 = -1;
      do
        ++v16;
      while ( v25[v16] != 0 );
      if ( v16 != 0 )
        sub_18019E450(MultiByteStr, a1, 1040);
      v17 = 0;
      v15 = (int)v15;
      v18 = -1;
      do
        ++v18;
      while ( v25[v18] != 0 );
      if ( v18 == 0 )
        return 0;
      while ( 1 )
      {
        sub_18019E4B0(MultiByteStr, v25, 1040);
        v19 = (void *)sub_180149B20(MultiByteStr, (__int64)v24);
        if ( v19 == (void *)-1LL )
          break;
LABEL_27:
        sub_18019E4B0(MultiByteStr, &unk_1804D9F70, 1040);
        v21 = &Destination[v15];
        if ( Destination[v15] != 0 )
        {
          do
          {
            v22 = (unsigned __int8)*v21;
            if ( (_BYTE)v22 == 92 )
              break;
            ++v15;
            v25[v17] = v22;
            v21 = &Destination[v15];
            ++v17;
          }
          while ( Destination[v15] != 0 );
          if ( v17 >= 0x410 )
            _report_rangecheckfailure(v22, v20);
        }
        v25[v17] = 0;
        ++v15;
        v17 = 0;
        if ( v19 != (void *)-1LL )
          FindClose(v19);
        v23 = -1;
        do
          ++v23;
        while ( v25[v23] != 0 );
        if ( v23 == 0 )
          return 0;
      }
      if ( (unsigned int)sub_180149DE0(MultiByteStr, nullptr) != 0 )
      {
        if ( a3 == 35 )
          sub_1801956B0(MultiByteStr);
        goto LABEL_27;
      }
      return 3355455493LL;
    }
  }
  return 3355455492LL;
}
