__int64 __fastcall sub_180067EF0(_BYTE *a1, __int64 a2, int a3, int a4, int a5, _DWORD *a6, void **a7, _DWORD *a8)
{
  unsigned int v8; // esi
  __int64 v10; // r12
  __int64 v12; // rax
  int v14; // eax
  _DWORD *v15; // rcx
  __int64 v16; // r14
  int v17; // r15d
  __int64 v18; // r12
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  _DWORD *v22; // rdx
  int i; // r8d
  _BYTE *v24; // rax
  __int64 v25; // rcx
  int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // eax
  unsigned int v29; // eax
  _BYTE *v30; // rdx
  int v31; // eax
  void *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-E0h]
  _DWORD *v34; // [rsp+20h] [rbp-E0h]
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h]
  void *v45[64]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v46[2]; // [rsp+280h] [rbp+180h] BYREF
  __int16 v47; // [rsp+290h] [rbp+190h]
  _BYTE v48[208]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v49[208]; // [rsp+370h] [rbp+270h] BYREF
  char Str1[208]; // [rsp+440h] [rbp+340h] BYREF
  char Destination[1056]; // [rsp+510h] [rbp+410h] BYREF
  _BYTE v52[5200]; // [rsp+930h] [rbp+830h] BYREF

  v8 = 0xFFFFFFFF;
  v42 = a4;
  v10 = a2;
  v44 = a2;
  v37 = -1;
  v36[1] = -1;
  v39[1] = -1;
  v39[0] = -1;
  v38 = 0;
  v43 = 17;
  if ( a1 == nullptr || a8 == nullptr || a6 == nullptr )
    return 11;
  *a8 = 0;
  *a6 = 0;
  sub_18002F740(v52, a1, 5200);
  if ( (unsigned int)sub_180030FA0(v45) != 0 )
    return 0xFFFFFFFFLL;
  sub_1800AA190(v36);
  sub_1800B49E0(v36[0], (_DWORD)a1, v10, a3, (__int64)&Block);
  sub_18002F740(a1, v52, 5200);
  if ( Block != nullptr )
  {
    sub_180030F30(Destination, 1041);
    if ( (unsigned int)sub_1800310B0(
                         (_QWORD *)v45[0],
                         Destination,
                         (const char *)Block + 148,
                         (const char *)Block + 661) != 0 )
      sub_180025630(4u, off_18049C110[0], 528, (const char *)0xF8);
  }
  else
  {
    if ( (unsigned int)sub_18009ABF0(v36[0], (_DWORD)a1, v10, a3, (__int64)&Block, (__int64)v45[0], 0, 0) != 0 )
    {
      sub_180031790(v45);
      v12 = sub_1800AA550(v36[0]);
      sub_180082210(v12);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      sub_1800AA230(v36);
      return 4294967293LL;
    }
    sub_18002F740(a1, v52, 5200);
  }
  sub_1800AA230(v36);
  if ( Block == nullptr )
    return 0xFFFFFFFFLL;
  if ( a7 != nullptr )
    *a7 = Block;
  if ( (unsigned int)sub_1800B4960() != 0 && (*((_DWORD *)Block + 34) & 0xFFFFFFFD) != 0 )
  {
    sub_180025630(4u, off_18049C110[0], 569, (const char *)0xF9);
    sub_180031790(v45);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    return 4294967290LL;
  }
  v14 = sub_1800B4960();
  v15 = Block;
  if ( v14 == 0 && *((_DWORD *)Block + 34) != 1 )
  {
    sub_180025630(4u, off_18049C110[0], 579, (const char *)0x11E);
    sub_180031790(v45);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    return 4294967288LL;
  }
  if ( *((int *)Block + 1191) > 6 )
  {
    if ( *((_DWORD *)Block + 1184) != 0 )
    {
      *a6 = 1;
      sub_180010890((__int64)v15, (__int64)&v37);
      sub_180025630(4u, off_18049C110[0], 813, (const char *)0xB4, v39);
LABEL_62:
      v22 = Block;
      goto LABEL_63;
    }
    if ( *((_DWORD *)Block + 1184) == 1 )
    {
      sub_180025630(4u, off_18049C110[0], 641, (const char *)0xFA, v33);
LABEL_33:
      sub_180031790(v45);
      if ( a7 == nullptr && Block != nullptr )
        free(Block);
      return 0xFFFFFFFFLL;
    }
  }
  v16 = 5;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    v17 = 0;
    if ( *((int *)Block + 395) > 0 )
    {
      v18 = 5;
      do
      {
        v15[v18] = v15[v18 + 22];
        v19 = 17LL * v17;
        sub_18002F740((char *)Block + v19 + 1204, (_BYTE *)Block + v19 + 1584, 17);
        sub_18002F740((char *)Block + v19 + 1391, &unk_180501952, 17);
        v15 = Block;
        ++v17;
        ++v18;
      }
      while ( v17 < *((_DWORD *)Block + 395) );
      v10 = v44;
    }
    v15[300] = v15[395];
    v15 = Block;
  }
  v34 = v39;
  v20 = sub_180010890((__int64)v15, (__int64)&v37);
  if ( v20 != 0 && v20 != 48 )
  {
    sub_180025630(4u, off_18049C110[0], 726, (const char *)0xFB, v39);
    sub_180031790(v45);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    return 4294967289LL;
  }
  v22 = Block;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    for ( i = 0; i < *((_DWORD *)Block + 395); v22 = Block )
    {
      v22[v16] = 0;
      v24 = Block;
      v25 = i++;
      ++v16;
      v21 = 17 * v25;
      *(_QWORD *)((char *)Block + v21 + 1204) = 0;
      *(_QWORD *)&v24[v21 + 1212] = 0;
      v24[v21 + 1220] = 0;
    }
    v22[300] = 1;
    v22 = Block;
  }
  if ( (int)v22[1188] > 4 )
  {
    sub_180025630(4u, off_18049C110[0], 762, (const char *)0x11D, v39);
    goto LABEL_33;
  }
  if ( v22[36] == 1 && v22[299] != 2500 && v22[34] != 1 )
  {
    if ( (unsigned int)sub_180075400(v21) != 0 )
      sub_180025630(4u, off_18049C110[0], 792, (const char *)0xFC, v39);
    goto LABEL_62;
  }
LABEL_63:
  if ( (int)v22[1188] > 4 )
  {
    sub_180025630(4u, off_18049C110[0], 826, (const char *)0x11D, v34);
    goto LABEL_33;
  }
  v26 = sub_180069660(v10);
  if ( v26 < 0 )
  {
    sub_180025630(4u, off_18049C110[0], 864, (const char *)0x56);
    sub_180031790(v45);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    if ( v26 == -1 )
      return (unsigned int)-4;
    return v8;
  }
  v46[0] = 0;
  v46[1] = 0;
  v47 = 0;
  v27 = sub_18009B060(v10, v46, &v43);
  if ( v27 != 0 )
  {
    sub_180025630(4u, off_18049C110[0], 882, (const char *)0xBB, v34);
    goto LABEL_102;
  }
  if ( (unsigned int)sub_180069DA0(Block, v46, &v38) == 0 && v38 == 1 )
  {
    sub_180025630(v27 + 4, off_18049C110[0], 897, (const char *)0xF4);
    sub_180031790(v45);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    return 4294967286LL;
  }
  v28 = sub_180063140(Block);
  v27 = v28;
  if ( v28 != 0 )
  {
    v29 = v28 - 1;
    if ( v29 == 0 )
    {
      v27 = 0xFFFFFFF4;
      sub_180025630(4u, off_18049C110[0], 973, (const char *)0xEF, v34);
      goto LABEL_102;
    }
    if ( v29 == 1 )
    {
      v27 = 0xFFFFFFF5;
      sub_180025630(4u, off_18049C110[0], 984, (const char *)0x11C);
      goto LABEL_85;
    }
    if ( v27 == -12 )
      goto LABEL_102;
    if ( v27 == -11 )
    {
LABEL_85:
      v30 = Block;
      if ( *((_DWORD *)Block + 1) != 2 )
      {
LABEL_102:
        sub_180031790(v45);
        if ( a7 == nullptr && Block != nullptr )
          free(Block);
        return v27;
      }
      goto LABEL_89;
    }
  }
  v30 = Block;
LABEL_89:
  sub_18002F740(v48, v30 + 148, 200);
  sub_18002F740(v49, (_BYTE *)Block + 661, 200);
  sub_18001CE70(*((_DWORD *)Block + 1190), (__int64)v48, Str1, 200);
  v31 = sub_180064770(Str1, v49, &v40, &v41);
  v32 = Block;
  if ( v31 != 1 )
    goto LABEL_96;
  if ( *((_DWORD *)Block + 1196) != v41 )
  {
    sub_180025630(4u, off_18049C110[0], 1023, (const char *)0xFE, v34);
    goto LABEL_33;
  }
  if ( v42 == 1 )
  {
    v27 = sub_180063A90(v40, Block, a8);
    if ( v27 != 0 )
    {
      sub_180025630(4u, off_18049C110[0], 1077, (const char *)0xB3, v34);
      goto LABEL_102;
    }
    v32 = Block;
  }
  else
  {
LABEL_96:
    *a8 = 1;
  }
  if ( a7 == nullptr && v32 != nullptr )
  {
    free(v32);
    Block = nullptr;
  }
  sub_180031790(v45);
  return 0;
}
