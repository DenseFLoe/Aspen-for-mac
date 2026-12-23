__int64 __fastcall sub_180079D40(char *a1)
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
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // edx
  void *v25; // rcx
  _BYTE v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  void *Block[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v30[100]; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+E4h] [rbp-1Ch]
  _DWORD v32[304]; // [rsp+F0h] [rbp-10h] BYREF
  char String[64]; // [rsp+5B0h] [rbp+4B0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+5F0h] [rbp+4F0h] BYREF
  _BYTE v35[1040]; // [rsp+A00h] [rbp+900h] BYREF

  memset(Block, 0, 24);
  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  memset(v32, 0, sizeof(v32));
  memset(v35, 0, sizeof(v35));
  v3 = 0;
  v4 = Block;
  for ( i = 0; i < 2; ++i )
  {
    v6 = sub_180025470(0x410u);
    *v4 = v6;
    if ( v6 == nullptr )
    {
      v24 = 0;
      dword_18056AD3C = 0;
      do
      {
        v25 = Block[v24];
        if ( v25 != nullptr )
        {
          free(v25);
          v24 = dword_18056AD3C;
          Block[dword_18056AD3C] = nullptr;
        }
        dword_18056AD3C = ++v24;
      }
      while ( v24 < 2 );
      return 18;
    }
    memset(v6, 0, 0x410u);
    ++v4;
  }
  v7 = sub_18004B030((__int64 *)Block, 1040);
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
    v12 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)v26);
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
    else if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 || sub_180031CA0(MultiByteStr, aW_31) != nullptr )
    {
      if ( (unsigned int)sub_18008BD50(v26, MultiByteStr, 0) == 815
        && (v13 = sub_18008D660(v26, MultiByteStr, v35)) != 0 )
      {
        sub_18008D450(v26);
        sub_18007A5A0();
        return v13;
      }
      else
      {
        v14 = sub_18008E010((unsigned int)&v27, 0, 0, 0, 0, 0, 0, 0);
        if ( v14 != 0 )
        {
          sub_18008D450(v26);
          return v14;
        }
        else
        {
          v15 = sub_18008E220(v27, MultiByteStr, 1, &v28, 3, 0);
          if ( v15 != 0 || (v15 = sub_18008E730(v28, v30)) != 0 )
          {
            sub_18008D450(v26);
            sub_18008E1E0(&v27);
            return v15;
          }
          else
          {
            do
            {
              if ( v31 != 0 )
              {
                sub_18008D450(v26);
                sub_18008E1E0(&v27);
                return 8;
              }
              v16 = atoi_0(v30);
              sub_1800464C0(v32, v16);
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aStartDate_3, 50, (__int64)String) == 0 )
              {
                v17 = atoi_0(String);
                sub_180046580((__int64)v32, v17);
              }
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aLastDate_3, 50, (__int64)String) == 0 )
              {
                v18 = atoi_0(String);
                sub_1800465D0((__int64)v32, v18);
              }
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aNumExec_3, 50, (__int64)String) == 0 )
              {
                v19 = atoi(String);
                sub_180046760((__int64)v32, v19);
              }
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aUsageTime_3, 50, (__int64)String) == 0 )
              {
                v20 = atoi(String);
                sub_180046620((__int64)v32, v20);
              }
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aUsageCount_3, 50, (__int64)String) == 0 )
              {
                v21 = atoi(String);
                sub_180046670((__int64)v32, v21);
              }
              if ( (unsigned int)sub_18008F780(v28, (unsigned int)v30, (unsigned int)aStatus_14, 50, (__int64)String) == 0 )
              {
                v22 = atoi(String);
                sub_1800467B0((__int64)v32, v22);
              }
              sub_18007A2E0(v32[0], 0, v32[34], v32[36], v32[300], 0, 1, 0);
            }
            while ( (unsigned int)sub_18008EAE0(v28, v30) == 0 );
            v23 = sub_18008E4D0(&v28, 3);
            if ( v23 != 0 || (v23 = sub_18008E1E0(&v27)) != 0 || (v23 = sub_18008BAD0(v26, MultiByteStr, v35, 0)) != 0 )
            {
              sub_18008D450(v26);
              sub_18008E1E0(&v27);
              return v23;
            }
            else
            {
              return sub_18008D450(v26);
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
