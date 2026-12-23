int __cdecl sub_1004B8C9(int a1)
{
  unsigned int v1; // ebx
  int result; // eax
  _DWORD *v3; // esi
  int v4; // ebp
  int *v5; // edi
  int v6; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char *v13; // ecx
  char *v14; // esi
  int *v15; // edi
  int v16; // eax
  char *v17; // ecx
  unsigned int v18; // ecx
  void ***v19; // esi
  int *v20; // eax
  int v21; // [esp-14h] [ebp-84h]
  int v22; // [esp-Ch] [ebp-7Ch]
  int v23; // [esp-Ch] [ebp-7Ch]
  void **v24; // [esp-8h] [ebp-78h]
  int v25; // [esp+Ch] [ebp-64h]
  int v26; // [esp+Ch] [ebp-64h]
  int v27; // [esp+10h] [ebp-60h]
  int v28; // [esp+14h] [ebp-5Ch]
  int v29; // [esp+18h] [ebp-58h] BYREF
  _DWORD *v30; // [esp+1Ch] [ebp-54h]
  int v31; // [esp+20h] [ebp-50h]
  int **v32; // [esp+24h] [ebp-4Ch]
  int v33; // [esp+28h] [ebp-48h] BYREF
  int v34; // [esp+2Ch] [ebp-44h] BYREF
  int *v35; // [esp+30h] [ebp-40h]
  int v36; // [esp+34h] [ebp-3Ch]
  int *v37; // [esp+38h] [ebp-38h] BYREF
  int v38; // [esp+3Ch] [ebp-34h]
  int v39; // [esp+40h] [ebp-30h]
  int v40; // [esp+44h] [ebp-2Ch]
  int v41; // [esp+48h] [ebp-28h] BYREF
  void *v42; // [esp+4Ch] [ebp-24h] BYREF
  int v43; // [esp+50h] [ebp-20h]
  int v44; // [esp+54h] [ebp-1Ch]
  int v45; // [esp+58h] [ebp-18h]
  int **v46; // [esp+5Ch] [ebp-14h]
  _DWORD v47[2]; // [esp+60h] [ebp-10h] BYREF
  __int64 v48; // [esp+68h] [ebp-8h] BYREF
  __int64 v49; // 0:ecx.4,4:eax.4

  v1 = a1;
  result = 0;
  v3 = *(&dword_1054F360 + a1);
  v34 = 0;
  v4 = 0;
  v36 = 0;
  v29 = 0;
  v40 = 0;
  v42 = nullptr;
  v33 = 0;
  v41 = 0;
  v30 = v3;
  if ( v3 == nullptr )
    return result;
  if ( sub_1003D854(a1) == 1 )
  {
    if ( sub_1004249D(a1, 0, &v33) != 0 || v33 == 0 )
    {
      sub_100149D8(4, off_10405D40[0], 3149, (const char *)0xB5);
    }
    else if ( sub_10082454(v33, &v42) == 0 )
    {
      v40 = 1;
      if ( sub_1001447C(&v41) != 0 )
      {
        sub_100149D8(4, off_10405D40[0], 3162, (const char *)3);
        return 2;
      }
      goto LABEL_10;
    }
    return 1;
  }
LABEL_10:
  if ( sub_10001000(&v48) != 0 )
  {
    sub_100149D8(4, off_10405D40[0], 3177, (const char *)3);
    return 2;
  }
  if ( sub_1003E366(a1) != 0 )
    sub_100422AB(a1, 5, nullptr, nullptr, 0, 0, -1, -1);
  v46 = (int **)(v3 + 2020);
  v5 = (int *)v3[2020];
  v32 = (int **)(v3 + 2020);
LABEL_88:
  v35 = v5;
  while ( 1 )
  {
    if ( v5 == nullptr )
      return 0;
    v6 = *v5;
    v45 = v6;
    if ( *(_DWORD *)(v6 + 100) != -1
      || *(_DWORD *)(v6 + 88) != 0 && v5[2] != 0
      || (v49 = *(_QWORD *)(v6 + 56)) == -1
      || v49 >= v48 )
    {
      v32 = (int **)(v5 + 15);
      v5 = (int *)v5[15];
      goto LABEL_88;
    }
    v28 = *(_DWORD *)(v6 + 68);
    v25 = *(_DWORD *)(v6 + 72);
    v27 = *(_DWORD *)(v6 + 104);
    v39 = *(_DWORD *)(v6 + 124);
    v38 = *(_DWORD *)(v6 + 128);
    v43 = v5[1];
    v44 = sub_10044067(v1);
    if ( v44 != 0 )
      break;
LABEL_27:
    if ( v43 != 0 && v5[3] != 1 )
    {
      v43 = v5[4] == 1;
      v35 = (int *)v5[5];
      v37 = v35;
      if ( sub_10044067(v1) == 0 || sub_10044715(v1) == 0 )
        goto LABEL_34;
      if ( v4 != 0 )
      {
        if ( sub_1004C85D(v1, *(_DWORD *)(v4 + 44), v29, v28, v25, v27) != 0
          || sub_1004D2A5(v1, (char *)v4, *(_DWORD *)(v4 + 44), v29, v28, v39, v38, v5[3]) != 0 )
        {
          return 1;
        }
LABEL_34:
        if ( v4 != 0 && v44 != 0 )
        {
          v22 = *(_DWORD *)(v6 + 124);
          v31 = *(_DWORD *)(v4 + 32);
          v10 = sub_10085DBA(v1, (char *)v5 + 28, v5[3], v31, *(_DWORD *)(v4 + 36), v22);
          if ( sub_1004A281(v36, v10) != 0 )
            return 1;
        }
      }
      sub_10085F1B(
        v1,
        v5[3],
        *(_DWORD *)(v6 + 48),
        *(_DWORD *)(v6 + 52),
        v25,
        *(_DWORD *)(v6 + 64),
        v43,
        *(_DWORD *)(v6 + 96),
        &v37,
        *(_DWORD *)(v6 + 100) == -1);
      if ( v35 == (int *)1 && v37 == nullptr )
      {
        v11 = sub_1004AC44(v1, 0, v27);
        if ( v28 != 0 )
        {
          if ( v11 != 0 )
            return 1;
          if ( sub_10049187(v1, 0, v27) != 0 )
            return 1;
          v26 = v25 - v27;
          if ( sub_1004AC44(v1, v28, v26) != 0 )
            return 1;
          v12 = sub_10049187(v1, v28, v26);
        }
        else
        {
          if ( v11 != 0 )
            return 1;
          v12 = sub_10049187(v1, 0, v27);
        }
        if ( v12 != 0 )
          return 1;
      }
      if ( (dword_1051D010 & 0x4000) != 0 && (unsigned int)dword_1051D014 >= 2 )
      {
        v13 = (char *)Default;
        if ( *(_DWORD *)(*v5 + 136) != 0 )
          v13 = *(char **)(*v5 + 136);
        if ( sub_10084E6C(v1, *v5, v13, 1, v31, -1, v5[3] + 1) < 0 )
          sub_100149D8(4, off_10405D40[0], 3475, (const char *)0x43);
      }
      goto LABEL_78;
    }
    if ( sub_10044067(v1) != 0 && sub_10044715(v1) != 0 && v4 != 0 )
    {
      v30[2] -= *(_DWORD *)(v4 + 52);
      if ( sub_1004C85D(v1, *(_DWORD *)(v4 + 44), v29, v28, v25, v27) != 0
        || sub_1004D2A5(v1, (char *)v4, *(_DWORD *)(v4 + 44), v29, v28, v39, v38, v5[3]) != 0
        || sub_1004D2FC(v1, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56)) != 0
        || sub_1004D25E(v1, (char *)v4, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 32), *(_DWORD *)(v4 + 40)) != 0 )
      {
        return 1;
      }
    }
    if ( sub_10044067(v1) != 0 && sub_10044715(v1) == 0 )
    {
      v30[2] -= v25;
      if ( v4 != 0
        && (sub_1004D2FC(v1, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56)) != 0
         || sub_1004D25E(v1, (char *)v4, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 32), *(_DWORD *)(v4 + 40)) != 0) )
      {
        return 1;
      }
    }
    if ( sub_10044067(v1) == 0 )
    {
      v30[2] -= v25;
      if ( sub_1004D2FC(v1, v28, v25, v27) != 0 )
        return 1;
    }
    if ( v4 != 0 && sub_10044067(v1) != 0 )
    {
      v23 = v30[2018];
      v14 = (char *)(v5 + 7);
      v15 = v30 + 2019;
      v21 = v30[2019];
      v31 = *(_DWORD *)(v4 + 32);
      v16 = sub_100491CF(v21, v14, v23, v31);
      v30[2018] = v16;
      sub_1004A2FD(
        v15,
        v14,
        v31,
        *(_DWORD *)(v4 + 36),
        *(_DWORD *)(v4 + 44),
        *(_DWORD *)(v4 + 40),
        *(_DWORD *)(v4 + 52),
        *(_DWORD *)(v4 + 56));
      v5 = v35;
      v6 = v45;
    }
    else
    {
      v31 = 0;
    }
    if ( sub_10043806(v1, *(_DWORD *)(v6 + 84), *(char **)(v6 + 16), &v34) != 0 )
      v34 = -1;
    else
      v30[v34 + 3] -= v25;
    v17 = (char *)Default;
    if ( *(_DWORD *)(*v5 + 136) != 0 )
      v17 = *(char **)(*v5 + 136);
    if ( sub_10084E6C(v1, *v5, v17, 1, v31, -1, 1) < 0 )
      sub_100149D8(4, off_10405D40[0], 3350, (const char *)0x43);
LABEL_78:
    if ( v5[2] != 0 && v40 == 1 )
    {
      memset(v47, 0, sizeof(v47));
      v47[0] = *(_DWORD *)(v6 + 132);
      v18 = *(_DWORD *)(v6 + 56) - *(_DWORD *)(v6 + 48);
      if ( v41 - *(_DWORD *)(v6 + 132) < v18 )
        v18 = v41 - *(_DWORD *)(v6 + 132);
      v47[1] = v18;
      sub_1007F3C1(v42, 10, v47);
    }
    v19 = (void ***)v5;
    *v32 = (int *)v5[15];
    v5 = (int *)v5[15];
    v24 = *v19;
    v35 = v5;
    sub_10024411(v24);
    free(v19);
    if ( *v32 != v5 )
    {
      v32 = v46;
      v20 = *v46;
      if ( *v46 != v5 )
      {
        do
        {
          v32 = (int **)(v20 + 15);
          v20 = (int *)v20[15];
        }
        while ( v20 != v5 );
        v1 = a1;
      }
    }
  }
  v8 = sub_1004961B(v1, (char *)v5 + 28);
  v36 = v8;
  if ( v8 != 0 )
  {
    v9 = sub_10022532(v8);
    v4 = v9;
    if ( v9 != 0 && *(_DWORD *)(v9 + 44) != 0 )
      sub_1004CC90(v1, (char *)v5 + 28, *(_DWORD *)(v9 + 44), (int)&v29);
    else
      v29 = 0;
    goto LABEL_27;
  }
  sub_100149D8(4, off_10405D40[0], 3229, (const char *)0x58);
  return 1;
}
