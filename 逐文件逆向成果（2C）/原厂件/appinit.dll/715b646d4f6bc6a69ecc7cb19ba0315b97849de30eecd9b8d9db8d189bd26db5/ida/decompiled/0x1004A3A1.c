int __cdecl sub_1004A3A1(int a1, int a2, char *Source, char *Destination)
{
  int v4; // eax
  int v5; // esi
  int *v7; // ebx
  int v8; // edi
  int v9; // ecx
  bool v11; // sf
  bool v12; // cc
  __int64 v13; // rax
  char *v14; // ebx
  int v15; // eax
  int v16; // eax
  BOOL v17; // ecx
  bool v18; // zf
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int *v22; // edi
  int v23; // eax
  int v24; // [esp-18h] [ebp-D0h]
  int v25; // [esp-10h] [ebp-C8h]
  int v27; // [esp+8h] [ebp-B0h]
  int v28; // [esp+8h] [ebp-B0h]
  int v29; // [esp+Ch] [ebp-ACh]
  int v30; // [esp+10h] [ebp-A8h]
  int *Block; // [esp+14h] [ebp-A4h]
  int v32; // [esp+18h] [ebp-A0h] BYREF
  int v33; // [esp+1Ch] [ebp-9Ch]
  _DWORD *v34; // [esp+20h] [ebp-98h]
  int *v35; // [esp+24h] [ebp-94h]
  int v36; // [esp+28h] [ebp-90h]
  int *v37; // [esp+2Ch] [ebp-8Ch] BYREF
  _DWORD *v38; // [esp+30h] [ebp-88h]
  int v39; // [esp+34h] [ebp-84h]
  int v40; // [esp+38h] [ebp-80h]
  int v41; // [esp+3Ch] [ebp-7Ch]
  int v42; // [esp+40h] [ebp-78h] BYREF
  int v43; // [esp+44h] [ebp-74h]
  __int64 v44; // [esp+48h] [ebp-70h] BYREF
  char v45[104]; // [esp+50h] [ebp-68h] BYREF
  __int64 v46; // 0:ebp.4,4:esi.4

  v33 = 0;
  v40 = 0;
  v4 = (int)*(&dword_1054F360 + a2);
  v5 = 0;
  v32 = 0;
  v35 = nullptr;
  v34 = (_DWORD *)v4;
  if ( v4 == 0 )
  {
    sub_100149D8(4, off_10405D30[0], 1939, (const char *)0x13);
    return 3;
  }
  v7 = *(int **)(v4 + 8080);
  v38 = (_DWORD *)(v4 + 8080);
  while ( 1 )
  {
    Block = v7;
    if ( v7 == nullptr )
    {
      sub_100149D8(4, off_10405D30[0], 2402, (const char *)0x13);
      return 3;
    }
    memset(v45, 0, 0x65u);
    v8 = *v7;
    v43 = v8;
    if ( sub_1004BFEC(v8, a1) == 0 )
      break;
    v38 = v7 + 15;
    v7 = (int *)v7[15];
  }
  v9 = a1;
  v30 = *(_DWORD *)(v8 + 68);
  v27 = *(_DWORD *)(v8 + 72);
  v29 = *(_DWORD *)(v8 + 104);
  v41 = *(_DWORD *)(v8 + 124);
  v39 = *(_DWORD *)(v8 + 128);
  v36 = v7[1];
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(v8 + 96);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v8 + 104);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(v8 + 100);
  if ( Destination != nullptr && *(_BYTE *)(v8 + 140) != 0 )
  {
    strncpy(Destination, (const char *)(v8 + 140), 0x21u);
    v9 = a1;
  }
  if ( *(int *)(v9 + 80) > 0 )
  {
    v7[2] = 0;
    v46 = *(_QWORD *)(v8 + 40) - *(_QWORD *)(v8 + 56);
    if ( (_DWORD)v46 != 0 )
      goto LABEL_18;
    v11 = v46 < 0;
    v12 = SHIDWORD(v46) <= 0;
    if ( HIDWORD(v46) != 0 )
    {
LABEL_19:
      if ( v12 && v11 )
      {
        LODWORD(v46) = -(int)v46;
        HIDWORD(v46) = (unsigned __int64)-v46 >> 32;
      }
    }
    else if ( *(_DWORD *)(v8 + 108) == 1 )
    {
      v46 = *(_QWORD *)(v8 + 32) - *(_QWORD *)(v8 + 48);
LABEL_18:
      v11 = v46 < 0;
      v12 = SHIDWORD(v46) <= 0;
      goto LABEL_19;
    }
    if ( sub_10001000(&v44) == -1 )
    {
      sub_100149D8(4, off_10405D30[0], 2003, (const char *)3);
      return 1;
    }
    v13 = v44 + *(int *)(v8 + 80);
    *(_QWORD *)(v8 + 56) = v13;
    *(_QWORD *)(v8 + 40) = v46 + v13;
    sub_100149D8(4, off_10405D30[0], 2010, (const char *)0x3E);
    return 2;
  }
  if ( sub_10044067(a2) != 0 )
  {
    v14 = (char *)(v7 + 7);
    v15 = sub_1004961B(a2, v14);
    v40 = v15;
    if ( v15 == 0 )
    {
      sub_100149D8(4, off_10405D30[0], 2019, (const char *)0x58);
      return 1;
    }
    v16 = sub_10022532(v15);
    v5 = v16;
    v35 = (int *)v16;
    if ( v16 != 0 && *(_DWORD *)(v16 + 44) != 0 )
      sub_1004CC90(a2, v14, *(_DWORD *)(v16 + 44), (int)&v32);
    else
      v32 = 0;
  }
  if ( v36 == 0 || Block[3] == 1 )
  {
    if ( *(_DWORD *)(a1 + 100) == -1 )
    {
      if ( sub_10044067(a2) != 0 && sub_10044715(a2) != 0 && v5 != 0 )
      {
        v34[2] -= *(_DWORD *)(v5 + 52);
        if ( sub_1004C85D(a2, *(_DWORD *)(v5 + 44), v32, v30, v27, v29) != 0
          || sub_1004D2A5(a2, (char *)v5, *(_DWORD *)(v5 + 44), v32, v30, v41, v39, Block[3]) != 0
          || sub_1004D2FC(a2, *(_DWORD *)(v5 + 44), *(_DWORD *)(v5 + 52), *(_DWORD *)(v5 + 56)) != 0
          || sub_1004D25E(a2, (char *)v5, *(_DWORD *)(v5 + 44), *(_DWORD *)(v5 + 32), *(_DWORD *)(v5 + 40)) != 0 )
        {
          return 1;
        }
      }
      if ( sub_10044067(a2) != 0 && sub_10044715(a2) == 0 && v5 != 0 )
      {
        v34[2] -= v27;
        if ( sub_1004D2FC(a2, *(_DWORD *)(v5 + 44), *(_DWORD *)(v5 + 52), *(_DWORD *)(v5 + 56)) != 0
          || sub_1004D25E(a2, (char *)v5, *(_DWORD *)(v5 + 44), *(_DWORD *)(v5 + 32), *(_DWORD *)(v5 + 40)) != 0 )
        {
          return 1;
        }
      }
      if ( sub_10044067(a2) == 0 )
      {
        v34[2] -= v27;
        if ( sub_1004D2FC(a2, v30, v27, v29) != 0 )
          return 1;
      }
      if ( v5 != 0 && sub_10044067(a2) != 0 )
      {
        v25 = v34[2018];
        v22 = v34 + 2019;
        v24 = v34[2019];
        v33 = *(_DWORD *)(v5 + 32);
        v23 = sub_100491CF(v24, (char *)Block + 28, v25, v33);
        v34[2018] = v23;
        sub_1004A2FD(v22, (char *)Block + 28, v33, v35[9], v35[11], v35[10], v35[13], v35[14]);
        v8 = v43;
      }
      else
      {
        v33 = 0;
      }
    }
    else if ( sub_1004C5CF(a2, v30, v27, v29) != 0 )
    {
      return 1;
    }
    if ( sub_10043806(a2, *(_DWORD *)(a1 + 84), *(char **)(a1 + 16), &v42) != 0 )
      v42 = -1;
    else
      v34[v42 + 3] -= v27;
    if ( *(_DWORD *)(a1 + 100) == -1 && *(_DWORD *)(v8 + 112) == 0 )
    {
      if ( Source != nullptr )
        strncpy(v45, Source, 0x64u);
      if ( sub_10084E6C(a2, v8, v45, 0, v33, -1, 1) < 0 )
        sub_100149D8(4, off_10405D30[0], 2188, (const char *)0x43);
    }
    goto LABEL_90;
  }
  v17 = Block[4] == 1;
  v35 = (int *)Block[5];
  v37 = v35;
  v18 = *(_DWORD *)(a1 + 100) == -1;
  v36 = v17;
  if ( v18 && sub_10044067(a2) != 0 && sub_10044715(a2) != 0 )
  {
    if ( v5 == 0 )
      goto LABEL_44;
    if ( sub_1004C85D(a2, *(_DWORD *)(v5 + 44), v32, v30, v27, v29) != 0
      || sub_1004D2A5(a2, (char *)v5, *(_DWORD *)(v5 + 44), v32, v30, v41, v39, Block[3]) != 0 )
    {
      return 1;
    }
  }
  if ( v5 != 0 && sub_10044067(a2) != 0 )
  {
    v33 = *(_DWORD *)(v5 + 32);
    v19 = sub_10085DBA(a2, (char *)Block + 28, Block[3], v33, *(_DWORD *)(v5 + 36), *(_DWORD *)(a1 + 124));
    if ( sub_1004A281(v40, v19) != 0 )
      return 1;
  }
LABEL_44:
  sub_10085F1B(
    a2,
    Block[3],
    *(_DWORD *)(a1 + 48),
    *(_DWORD *)(a1 + 52),
    v27,
    *(_DWORD *)(a1 + 64),
    v36,
    *(_DWORD *)(a1 + 96),
    &v37,
    *(_DWORD *)(a1 + 100) == -1);
  if ( v35 == (int *)1 && v37 == nullptr )
  {
    v20 = sub_1004AC44(a2, 0, v29);
    if ( v30 != 0 )
    {
      if ( v20 != 0 )
        return 1;
      if ( sub_10049187(a2, 0, v29) != 0 )
        return 1;
      v28 = v27 - v29;
      if ( sub_1004AC44(a2, v30, v28) != 0 )
        return 1;
      v21 = sub_10049187(a2, v30, v28);
    }
    else
    {
      if ( v20 != 0 )
        return 1;
      v21 = sub_10049187(a2, 0, v29);
    }
    if ( v21 == 0 )
      goto LABEL_50;
    return 1;
  }
LABEL_50:
  if ( (dword_1051D010 & 0x4000) != 0
    && (unsigned int)dword_1051D014 >= 2
    && *(_DWORD *)(a1 + 100) == -1
    && *(_DWORD *)(v8 + 112) == 0
    && sub_10084E6C(a2, v8, v45, 0, v33, 18, Block[3] + 1) < 0 )
  {
    sub_100149D8(4, off_10405D30[0], 2324, (const char *)0x43);
  }
LABEL_90:
  *v38 = Block[15];
  sub_10024411((void **)*Block);
  free(Block);
  return 0;
}
