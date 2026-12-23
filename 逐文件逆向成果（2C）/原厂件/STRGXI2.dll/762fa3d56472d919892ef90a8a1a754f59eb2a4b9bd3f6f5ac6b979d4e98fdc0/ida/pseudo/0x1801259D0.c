__int64 __fastcall sub_1801259D0(__int64 a1, __int64 a2)
{
  __time64_t v5; // rax
  __time64_t v6; // rax
  unsigned int v7; // eax
  int v8; // r15d
  int v9; // esi
  _BYTE *v10; // rdi
  _BYTE *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // edi
  _DWORD *v16; // rsi
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  int *v21; // rdi
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r9d
  char *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __time64_t v29; // [rsp+30h] [rbp-D0h] BYREF
  __time64_t v30; // [rsp+38h] [rbp-C8h] BYREF
  char v31[16]; // [rsp+40h] [rbp-C0h] BYREF
  char v32[16]; // [rsp+50h] [rbp-B0h] BYREF
  char v33[160]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[208]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v35[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v36[256]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v37[208]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v38[256]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v39[208]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char v40[208]; // [rsp+670h] [rbp+570h] BYREF
  char Buffer[208]; // [rsp+740h] [rbp+640h] BYREF

  if ( a1 == 0 )
    return 11;
  if ( a2 == 0 )
    return 11;
  *(_DWORD *)a2 = 4919;
  if ( (unsigned int)sub_18013AE60(a2) != 0 )
    return 11;
  sub_18002F7A0((_BYTE *)(a2 + 4), (_BYTE *)(a1 + 148), 65);
  sub_18002F7A0((_BYTE *)(a2 + 69), (_BYTE *)(a1 + 661), 65);
  *(_DWORD *)(a2 + 134) = *(_DWORD *)(a1 + 4708);
  *(_DWORD *)(a2 + 138) = *(_DWORD *)(a1 + 4712);
  snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 1176));
  snprintf(v40, 0xC7u, "%d", *(_DWORD *)(a1 + 1180) + 1);
  snprintf(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 1184) - 1900);
  if ( *(int *)(a1 + 1184) < 600 )
  {
    sub_1800AC180(Buffer, v40, v39, &v29);
    v5 = v29;
    if ( v29 < 86399 )
      goto LABEL_10;
    v5 = v29 - 86399;
  }
  else
  {
    v5 = -1;
  }
  v29 = v5;
LABEL_10:
  *(_QWORD *)(a2 + 142) = v5;
  *(_QWORD *)(a2 + 4903) = v5;
  snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 1188));
  snprintf(v40, 0xC7u, "%d", *(_DWORD *)(a1 + 1192) + 1);
  snprintf(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 1196) - 1900);
  if ( *(_DWORD *)(a1 + 1196) - 1900 < 600 )
  {
    sub_1800AC180(Buffer, v40, v39, &v30);
    v6 = v30;
  }
  else
  {
    v6 = -1;
    v30 = -1;
  }
  *(_QWORD *)(a2 + 150) = v6;
  *(_QWORD *)(a2 + 4911) = v6;
  v7 = *(_DWORD *)(a1 + 1704);
  if ( v7 >= 0x1FFFFE )
    v7 = 2097150;
  v8 = 0;
  *(_DWORD *)(a2 + 158) = v7;
  v9 = 0;
  *(_DWORD *)(a2 + 162) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 166) = *(_DWORD *)(a1 + 4768);
  *(_DWORD *)(a2 + 170) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 178) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 2551) = *(_DWORD *)(a1 + 2448);
  *(_DWORD *)(a2 + 182) = *(_DWORD *)(a1 + 1988);
  if ( *(int *)(a1 + 1988) > 0 )
  {
    do
    {
      v33[0] = 0;
      if ( v9 >= 7 )
        return 11;
      v10 = (_BYTE *)(65LL * v9 + a1 + 1992);
      if ( (unsigned int)sub_18001C680((__int64)v10) != 0 )
      {
        if ( (unsigned int)sub_1800AF060((__int64)v10, v33, 150) != 0 )
          return 11;
      }
      else
      {
        sub_18002F740(v33, v10, 150);
      }
      sub_18002F7A0(v33, asc_1804AF468, 150);
      v11 = (_BYTE *)(a2 + 186);
      v12 = -1;
      do
        ++v12;
      while ( v11[v12] != 0 );
      v13 = -1;
      do
        ++v13;
      while ( v33[v13] != 0 );
      if ( (int)v13 + (int)v12 > 199 )
        return 11;
      sub_18002F7A0(v11, v33, 151);
    }
    while ( ++v9 < *(_DWORD *)(a1 + 1988) );
  }
  *(_DWORD *)(a2 + 337) = *(_DWORD *)(a1 + 2464);
  *(_DWORD *)(a2 + 341) = *(_DWORD *)(a1 + 4772);
  sub_18002F740((void *)(a2 + 345), (_BYTE *)(a1 + 2591), 2001);
  v14 = *(_DWORD *)(a1 + 1580);
  v37[0] = 0;
  if ( v14 > 7 )
    return 11;
  v15 = 0;
  if ( v14 <= 0 )
  {
LABEL_40:
    sub_18002F740((void *)(a2 + 2346), v37, 201);
    v20 = *(_DWORD *)(a1 + 2456);
    v35[0] = 0;
    *(_DWORD *)(a2 + 2547) = v20;
    *(_DWORD *)(a2 + 2571) = *(_DWORD *)(a1 + 1200);
    if ( *(int *)(a1 + 1200) <= 0 )
    {
LABEL_59:
      sub_18002F740((void *)(a2 + 2595), v35, 251);
      *(_DWORD *)(a2 + 2555) = *(_DWORD *)(a1 + 1956);
      *(_DWORD *)(a2 + 2559) = *(_DWORD *)(a1 + 136);
      *(_DWORD *)(a2 + 2563) = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a2 + 2567) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a2 + 2575) = *(_DWORD *)(a1 + 4736);
      *(_DWORD *)(a2 + 2579) = *(_DWORD *)(a1 + 4740);
      *(_DWORD *)(a2 + 2854) = *(_DWORD *)(a1 + 4744);
      *(_DWORD *)(a2 + 2587) = *(_DWORD *)(a1 + 4756);
      *(_DWORD *)(a2 + 2846) = *(_DWORD *)(a1 + 4784);
      *(_DWORD *)(a2 + 2850) = *(_DWORD *)(a1 + 4792);
      *(_DWORD *)(a2 + 2858) = *(_DWORD *)(a1 + 4748);
      *(_DWORD *)(a2 + 2862) = *(_DWORD *)(a1 + 4796);
      *(_DWORD *)(a2 + 2866) = *(_DWORD *)(a1 + 4800);
      *(_DWORD *)(a2 + 2870) = *(_DWORD *)(a1 + 4804);
      *(_DWORD *)(a2 + 2874) = *(_DWORD *)(a1 + 4808);
      *(_DWORD *)(a2 + 2878) = *(_DWORD *)(a1 + 4812);
      *(_DWORD *)(a2 + 2882) = *(_DWORD *)(a1 + 4816);
      *(_DWORD *)(a2 + 2886) = *(_DWORD *)(a1 + 4824);
      *(_DWORD *)(a2 + 2890) = *(_DWORD *)(a1 + 4828);
      *(_DWORD *)(a2 + 2894) = *(_DWORD *)(a1 + 4832);
      *(_DWORD *)(a2 + 2898) = *(_DWORD *)(a1 + 4836);
      *(_DWORD *)(a2 + 2902) = sub_180062D70(*(_DWORD *)(a1 + 4764));
      sub_18002F740((void *)(a2 + 2906), (_BYTE *)(a1 + 4848), 396);
      *(_DWORD *)(a2 + 3302) = *(_DWORD *)(a1 + 4840);
      *(_DWORD *)(a2 + 3306) = *(_DWORD *)(a1 + 4844);
      *(_DWORD *)(a2 + 4377) = *(_DWORD *)(a1 + 5244);
    }
    else
    {
      v21 = (int *)(a1 + 20);
      while ( 1 )
      {
        v22 = *v21;
        v38[0] = 0;
        v36[0] = 0;
        snprintf(v31, 9u, "%X", v22);
        sub_18002F7A0(v38, v31, 250);
        if ( *v21 != 0 )
        {
          sub_18002F7A0(v38, asc_1804AF488, 250);
          sub_18002F7A0(v38, (_BYTE *)(17LL * v8 + a1 + 1204), 250);
          v23 = -1;
          do
            ++v23;
          while ( v38[v23] != 0 );
          v24 = -1;
          do
            ++v24;
          while ( v35[v24] != 0 );
          if ( (int)v24 + (int)v23 > 249 )
            return 0;
          sub_18002F7A0(v35, v38, 250);
        }
        sub_18002F7A0(v35, asc_1804AF48C, 250);
        v25 = v21[11];
        v31[0] = 0;
        if ( v25 != 0 )
        {
          snprintf(v31, 9u, "%X", v25);
          sub_18002F7A0(v36, v31, 250);
          sub_18002F7A0(v36, asc_1804AF498, 250);
          v26 = (char *)(17LL * v8 + a1 + 1391);
        }
        else
        {
          sub_18002F7A0(v31, a0_22, 10);
          v26 = v31;
        }
        sub_18002F7A0(v36, v26, 250);
        v27 = -1;
        do
          ++v27;
        while ( v36[v27] != 0 );
        v28 = -1;
        do
          ++v28;
        while ( v35[v28] != 0 );
        if ( (int)v28 + (int)v27 > 249 )
          break;
        sub_18002F7A0(v35, v36, 250);
        sub_18002F7A0(v35, asc_1804AF49C, 250);
        ++v8;
        ++v21;
        if ( v8 >= *(_DWORD *)(a1 + 1200) )
          goto LABEL_59;
      }
    }
    return 0;
  }
  else
  {
    v16 = (_DWORD *)(a1 + 1960);
    while ( 1 )
    {
      v17 = *(v16 - 463);
      v34[0] = 0;
      snprintf(v31, 9u, "%X", v17);
      sub_18002F740(v34, v31, 200);
      sub_18002F7A0(v34, asc_1804AF470, 200);
      if ( v15 >= 7 )
        return 11;
      sub_18002F7A0(v34, (_BYTE *)(17LL * v15 + a1 + 1584), 200);
      if ( *v16 != 2097150 )
      {
        snprintf(v32, 0xBu, "(%u%s)", *v16, asc_1804AF474);
        sub_18002F7A0(v34, v32, 200);
      }
      v18 = -1;
      do
        ++v18;
      while ( v34[v18] != 0 );
      v19 = -1;
      do
        ++v19;
      while ( v37[v19] != 0 );
      if ( (int)v19 + (int)v18 > 199 )
        return 0;
      sub_18002F7A0(v37, v34, 200);
      sub_18002F7A0(v37, asc_1804AF480, 200);
      ++v15;
      ++v16;
      if ( v15 >= *(_DWORD *)(a1 + 1580) )
        goto LABEL_40;
    }
  }
}
