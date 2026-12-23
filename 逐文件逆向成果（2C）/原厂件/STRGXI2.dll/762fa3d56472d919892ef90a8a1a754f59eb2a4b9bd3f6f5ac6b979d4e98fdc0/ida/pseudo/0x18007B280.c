__int64 sub_18007B280()
{
  __time64_t v0; // rsi
  __int64 result; // rax
  int v2; // edi
  void **v3; // rbx
  void *v4; // rax
  unsigned int v5; // ebx
  int v6; // edx
  void *v7; // rcx
  unsigned int v8; // eax
  int v9; // edx
  unsigned int v10; // ebx
  void *v11; // rcx
  __int64 v12; // rcx
  CHAR v13; // al
  char *v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // eax
  void *v20; // rcx
  int v21; // edi
  __int64 v22; // r12
  __time64_t v23; // r14
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  BOOL v28; // r15d
  __int64 v29; // rax
  __int64 v31; // rax
  unsigned int v32; // edi
  int v33; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v34; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  void *Block[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v39[128]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v40[112]; // [rsp+130h] [rbp+30h] BYREF
  char v41[1216]; // [rsp+1A0h] [rbp+A0h] BYREF
  char Buffer[8]; // [rsp+660h] [rbp+560h] BYREF
  __int64 v43; // [rsp+668h] [rbp+568h]
  int v44; // [rsp+670h] [rbp+570h]
  char v45; // [rsp+674h] [rbp+574h]
  char v46[8]; // [rsp+678h] [rbp+578h] BYREF
  __int64 v47; // [rsp+680h] [rbp+580h]
  int v48; // [rsp+688h] [rbp+588h]
  char v49; // [rsp+68Ch] [rbp+58Ch]
  char v50[8]; // [rsp+690h] [rbp+590h] BYREF
  __int64 v51; // [rsp+698h] [rbp+598h]
  int v52; // [rsp+6A0h] [rbp+5A0h]
  char v53; // [rsp+6A4h] [rbp+5A4h]
  CHAR ValueName[24]; // [rsp+6A8h] [rbp+5A8h] BYREF
  char v55[1040]; // [rsp+6C0h] [rbp+5C0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+AD0h] [rbp+9D0h] BYREF
  char Str[1040]; // [rsp+EE0h] [rbp+DE0h] BYREF
  BYTE Data[1024]; // [rsp+12F0h] [rbp+11F0h] BYREF
  char v59[1024]; // [rsp+16F0h] [rbp+15F0h] BYREF

  v35 = 0;
  memset(Block, 0, 24);
  *(_QWORD *)Buffer = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  *(_QWORD *)v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  *(_QWORD *)v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v33 = -1;
  v0 = j__time64(nullptr);
  if ( v0 < 0 || qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_18004B3E0() == 0 )
  {
    v2 = 0;
    v3 = Block;
    do
    {
      v4 = sub_180025470(0x410u);
      *v3 = v4;
      if ( v4 == nullptr )
      {
        v19 = 0;
        dword_18056AD3C = 0;
        do
        {
          v20 = Block[v19];
          if ( v20 != nullptr )
          {
            free(v20);
            v19 = dword_18056AD3C;
            Block[dword_18056AD3C] = nullptr;
          }
          dword_18056AD3C = ++v19;
        }
        while ( v19 < 2 );
        return 18;
      }
      memset(v4, 0, 0x410u);
      ++v2;
      ++v3;
    }
    while ( v2 < 2 );
    v5 = sub_18004B030((__int64 *)Block, 1040);
    if ( v5 != 0 )
    {
      v6 = 0;
      dword_18056AD3C = 0;
      do
      {
        v7 = Block[v6];
        if ( v7 != nullptr )
        {
          free(v7);
          v6 = dword_18056AD3C;
          Block[dword_18056AD3C] = nullptr;
        }
        dword_18056AD3C = ++v6;
      }
      while ( v6 < 2 );
      return v5;
    }
    v8 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)&v33);
    v9 = 0;
    v10 = v8;
    dword_18056AD3C = 0;
    do
    {
      v11 = Block[v9];
      if ( v11 != nullptr )
      {
        free(v11);
        v9 = dword_18056AD3C;
        Block[dword_18056AD3C] = nullptr;
      }
      dword_18056AD3C = ++v9;
    }
    while ( v9 < 2 );
    if ( v10 != 0 )
    {
      if ( v33 != -1 )
        sub_18008D450(&v33);
      return v10;
    }
    sub_180046800((__int64)v41);
    if ( (unsigned int)sub_1800474F0((__int64)v41) != 0 )
    {
      sub_18008D450(&v33);
      return 3355447311LL;
    }
    sub_180046540((__int64)MultiByteStr, (__int64)v41);
    v12 = 0;
    do
    {
      v13 = MultiByteStr[v12++];
      MultiByteStr[v12 + 1039] = v13;
    }
    while ( v13 != 0 );
    v14 = strrchr(Str, 92);
    if ( v14 != nullptr )
      *v14 = 0;
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 && sub_180031CA0(MultiByteStr, aW_41) == nullptr )
      return 0xFFFFFFFFLL;
    v15 = sub_18008BD50(&v33, MultiByteStr, 0);
    v16 = v15;
    if ( v15 == 815 )
    {
      if ( (unsigned int)sub_18008D660(&v33, MultiByteStr, Str) != 0 && (v17 = sub_180049FF0(Str)) != 0
        || (v17 = sub_18008BD50(&v33, MultiByteStr, 0)) != 0 )
      {
        sub_18007A5A0();
LABEL_36:
        sub_18008D450(&v33);
        return v17;
      }
    }
    else if ( v15 != 0 )
    {
      sub_18008D450(&v33);
      sub_18007A5A0();
      sub_180025630(4u, off_18049E1A0[0], 1969, (const char *)0x106);
      return v16;
    }
    v17 = sub_18008E010((unsigned int)&v34, 0, 0, 0, 0, 0, 0, 0);
    if ( v17 != 0 )
      goto LABEL_36;
    v18 = sub_18008E220(v34, MultiByteStr, 1, &v35, 3, 0);
    if ( v18 != 0 )
      goto LABEL_41;
  }
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareRainbo_7, 0, 2u, &hKey) != 0 )
  {
    sub_18007A5A0();
    sub_180025630(4u, off_18049E1A0[0], 2039, (const char *)0x105);
    sub_18008D450(&v33);
    sub_18008E1E0(&v34);
    return 824;
  }
  if ( (unsigned int)sub_1800D09D0(v39, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E1A0[0], 2052, (const char *)0x2B);
    return 4294967294LL;
  }
  do
  {
    result = sub_1800D0BF0(v39, 0, qword_18051BFE8, &v37);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v37 != 0 && *(_DWORD *)(v37 + 36) != 1 )
    {
      v21 = *(_DWORD *)(v37 + 4);
      v22 = *(_QWORD *)(v37 + 8);
      v23 = *(_QWORD *)(v37 + 16);
      v24 = *(_QWORD *)(v37 + 24);
      ltoa(*(_DWORD *)v37, ValueName, 10);
      if ( v23 <= v0 )
      {
        if ( qword_1804F3D08 == 0 )
        {
          v25 = v0 + v24 - v23;
LABEL_68:
          if ( v23 < v0 )
            v23 = v0;
          if ( *(_DWORD *)(v37 + 32) == 4 )
            v28 = v23 - v22 < 86400 * v21 && v25 <= 2073600 * v21;
          else
            v28 = v25 <= 0;
          *(_QWORD *)(v37 + 16) = v23;
          *(_QWORD *)(v37 + 24) = v25;
          if ( *(_DWORD *)(v37 + 40) != 0
            || (unsigned int)sub_180079960(*(_DWORD *)v37, *(_QWORD *)(v37 + 8), *(_QWORD *)(v37 + 16), v25) == 0 )
          {
            sprintf(Buffer, "%I64d", v22);
            sprintf(v50, "%I64d", v23);
            sprintf(v46, "%I64d", v25);
            sprintf(
              v59,
              "%s%s%d%s%d%s%s%s%d%s%s%s",
              Buffer,
              asc_18049E394,
              1,
              asc_18049E304,
              v28,
              asc_18049E2C4,
              v46,
              asc_18049E29C,
              1,
              asc_18049E25C,
              v50,
              asc_18049E22C);
            v29 = -1;
            while ( v59[++v29] != 0 )
              ;
            sub_180094970(v59, Data, (unsigned int)(v29 + 1), 39, 0);
            v31 = -1;
            do
              ++v31;
            while ( Data[v31] != 0 );
            if ( RegSetValueExA(hKey, ValueName, 0, 1u, Data, v31 + 1) == 0 )
            {
              if ( (unsigned int)sub_18004B3E0() == 0 )
              {
                if ( (unsigned int)sub_18008E920(v35, ValueName, a00_3, v40) != 0 )
                {
                  v32 = sub_18008EC80(v35, ValueName, a00_4, v40);
                  if ( v32 != 0 )
                  {
                    sub_18008D450(&v33);
                    sub_18008E1E0(&v34);
                    return v32;
                  }
                }
                sprintf(v55, "%I64d", v22);
                if ( (unsigned int)sub_18008FE90(v35, v40, aStartDate_5, v55) != 0 )
                  sub_180090160(v35, v40, aStartDate_6, v55);
                sprintf(v55, "%I64d", v23);
                if ( (unsigned int)sub_18008FE90(v35, v40, aLastDate_5, v55) != 0 )
                  sub_180090160(v35, v40, aLastDate_6, v55);
                sprintf(v55, "%d", 1);
                if ( (unsigned int)sub_18008FE90(v35, v40, aNumExec_5, v55) != 0 )
                  sub_180090160(v35, v40, aNumExec_6, v55);
                sprintf(v55, "%I64d", v25);
                if ( (unsigned int)sub_18008FE90(v35, v40, aUsageTime_5, v55) != 0 )
                  sub_180090160(v35, v40, aUsageTime_6, v55);
                sprintf(v55, "%d", 1);
                if ( (unsigned int)sub_18008FE90(v35, v40, aUsageCount_5, v55) != 0 )
                  sub_180090160(v35, v40, aUsageCount_6, v55);
                sprintf(v55, "%d", v28);
                if ( (unsigned int)sub_18008FE90(v35, v40, aStatus_16, v55) != 0 )
                  sub_180090160(v35, v40, aStatus_17, v55);
              }
              continue;
            }
          }
          sub_18008D450(&v33);
          sub_18008E1E0(&v34);
          RegCloseKey(hKey);
          return 898;
        }
        if ( v0 <= qword_1804F3D08 )
          v25 = qword_1804F3D08 - v0 + v24;
        else
          v25 = v0 - qword_1804F3D08 + v24;
LABEL_67:
        qword_1804F3D08 = v0;
        goto LABEL_68;
      }
      v26 = qword_1804F3D08;
      if ( qword_1804F3D08 != 0 && v0 >= qword_1804F3D08 )
      {
        if ( v0 > qword_1804F3D08 )
        {
          v27 = v0 - qword_1804F3D08;
LABEL_66:
          v25 = v27 + v24;
          goto LABEL_67;
        }
      }
      else
      {
        v26 = v0;
      }
      v27 = v26 - v0;
      goto LABEL_66;
    }
  }
  while ( (unsigned int)sub_1800D0A10(v39, 0, qword_18051BFE8) == 0 );
  RegCloseKey(hKey);
  if ( (unsigned int)sub_18004B3E0() != 0 )
    return 0;
  v18 = sub_18008E4D0(&v35, 3);
  if ( v18 == 0 )
  {
    v18 = sub_18008E1E0(&v34);
    if ( v18 == 0 )
    {
      v18 = sub_18008BAD0(&v33, MultiByteStr, Str, 0);
      if ( v18 == 0 )
      {
        result = sub_18008D450(&v33);
        if ( (_DWORD)result != 0 )
          return result;
        return 0;
      }
    }
  }
LABEL_41:
  sub_18008D450(&v33);
  sub_18008E1E0(&v34);
  return v18;
}
