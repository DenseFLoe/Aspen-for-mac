__int64 __fastcall sub_180190CF0(char *a1)
{
  __int64 v3; // rbx
  void **v4; // rsi
  int i; // r14d
  void *v6; // rax
  unsigned int v7; // esi
  CHAR *v8; // rcx
  char v9; // al
  void **v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // r14d
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // edx
  void *v25; // rcx
  _BYTE v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  void *Block[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v30[104]; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+E8h] [rbp-18h]
  _DWORD v32[304]; // [rsp+100h] [rbp+0h] BYREF
  char String[64]; // [rsp+5C0h] [rbp+4C0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+600h] [rbp+500h] BYREF
  _BYTE v35[1040]; // [rsp+A10h] [rbp+910h] BYREF

  memset(Block, 0, 24);
  if ( qword_180551EC8 == 0 )
    return 0xFFFFFFFFLL;
  memset(v32, 0, sizeof(v32));
  memset(v35, 0, sizeof(v35));
  v3 = 0;
  v4 = Block;
  for ( i = 0; i < 2; ++i )
  {
    v6 = (void *)sub_18019E280(0x410u);
    *v4 = v6;
    if ( v6 == nullptr )
    {
      v24 = 0;
      dword_180577A20 = 0;
      do
      {
        v25 = Block[v24];
        if ( v25 != nullptr )
        {
          free(v25);
          v24 = dword_180577A20;
          Block[dword_180577A20] = nullptr;
        }
        dword_180577A20 = ++v24;
      }
      while ( v24 < 2 );
      return 18;
    }
    memset(v6, 0, 0x410u);
    ++v4;
  }
  v7 = sub_1801BB540(Block, 1040);
  if ( v7 != 0 )
  {
    do
      free(Block[v3++]);
    while ( v3 < 2 );
    return v7;
  }
  else
  {
    v8 = (CHAR *)(MultiByteStr - a1);
    do
    {
      v9 = *a1++;
      a1[(_QWORD)v8 - 1] = v9;
    }
    while ( v9 != 0 );
    v10 = Block;
    v11 = 2;
    v12 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)v26);
    do
    {
      if ( *v10 != nullptr )
      {
        free(*v10);
        *v10 = nullptr;
      }
      ++v10;
      --v11;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
    {
      return v12;
    }
    else if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) != -1 || sub_1801493D0(MultiByteStr, aW_34) != nullptr )
    {
      if ( (unsigned int)sub_1801B1800(v26, MultiByteStr, 0) == 815
        && (v13 = sub_1801B31A0(v26, MultiByteStr, v35)) != 0 )
      {
        sub_1801B2F90(v26);
        sub_180191550();
        return v13;
      }
      else
      {
        v14 = sub_1801B3B50((unsigned int)&v27, 0, 0, 0, 0, 0, 0, 0);
        if ( v14 != 0 )
        {
          sub_1801B2F90(v26);
          return v14;
        }
        else
        {
          v15 = sub_1801B3D60(v27, MultiByteStr, 1, &v28, 3, 0);
          if ( v15 != 0 || (v15 = sub_1801B4270(v28, v30)) != 0 )
          {
            sub_1801B2F90(v26);
            sub_1801B3D20(&v27);
            return v15;
          }
          else
          {
            do
            {
              if ( v31 != 0 )
              {
                sub_1801B2F90(v26);
                sub_1801B3D20(&v27);
                return 8;
              }
              v16 = atoi_0(v30);
              sub_1801B6940(v32, v16);
              if ( (unsigned int)sub_1801B52C0(v28, (unsigned int)v30, (unsigned int)aStartDate_11, 50, (__int64)String) == 0 )
              {
                v17 = atoi_0(String);
                sub_1801B6A00(v32, v17);
              }
              if ( (unsigned int)sub_1801B52C0(v28, (unsigned int)v30, (unsigned int)aLastDate_11, 50, (__int64)String) == 0 )
              {
                v18 = atoi_0(String);
                sub_1801B6A50(v32, v18);
              }
              if ( (unsigned int)sub_1801B52C0(v28, (unsigned int)v30, (unsigned int)aNumExec_11, 50, (__int64)String) == 0 )
              {
                v19 = atoi(String);
                sub_1801B6BE0(v32, v19);
              }
              if ( (unsigned int)sub_1801B52C0(v28, (unsigned int)v30, (unsigned int)aUsageTime_11, 50, (__int64)String) == 0 )
              {
                v20 = atoi(String);
                sub_1801B6AA0(v32, v20);
              }
              if ( (unsigned int)sub_1801B52C0(
                                   v28,
                                   (unsigned int)v30,
                                   (unsigned int)aUsageCount_11,
                                   50,
                                   (__int64)String) == 0 )
              {
                v21 = atoi(String);
                sub_1801B6AF0(v32, v21);
              }
              if ( (unsigned int)sub_1801B52C0(v28, (unsigned int)v30, (unsigned int)aStatus_22, 50, (__int64)String) == 0 )
              {
                v22 = atoi(String);
                sub_1801B6C30(v32, v22);
              }
              sub_180191290(v32[0], 0, v32[34], v32[36], v32[300], 0, 1, 0);
            }
            while ( (unsigned int)sub_1801B4620(v28, v30) == 0 );
            v23 = sub_1801B4010(&v28, 3);
            if ( v23 != 0 || (v23 = sub_1801B3D20(&v27)) != 0 || (v23 = sub_1801B1580(v26, MultiByteStr, v35, 0)) != 0 )
            {
              sub_1801B2F90(v26);
              sub_1801B3D20(&v27);
              return v23;
            }
            else
            {
              return sub_1801B2F90(v26);
            }
          }
        }
      }
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
}
