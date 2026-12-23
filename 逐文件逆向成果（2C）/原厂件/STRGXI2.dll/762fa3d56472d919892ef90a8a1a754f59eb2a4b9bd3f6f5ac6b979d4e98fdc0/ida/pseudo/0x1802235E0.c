__int64 __fastcall sub_1802235E0(unsigned int a1, int *a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  int v8; // edi
  int v9; // r15d
  int v10; // esi
  int v11; // eax
  int v12; // r14d
  _DWORD *v13; // rsi
  int v14; // r8d
  int v15; // r8d
  int v16; // eax
  int v17; // esi
  int v18; // r8d
  int v19; // eax
  int v20; // r8d
  int v21; // esi
  unsigned int *v22; // rdi
  unsigned int v23; // edx
  int v24; // r8d
  int v25; // esi
  unsigned int *v26; // rdi
  unsigned int v27; // edx
  int *v28; // rsi
  __int64 v29; // rdi
  __int64 i; // rbx
  char v31; // r11
  unsigned int v32; // r9d
  __int64 v33; // r10
  int v34; // r8d
  int v35; // edx
  int v36; // eax
  unsigned int v37; // r8d
  int v38; // edx
  int v39; // eax
  signed int v40; // r9d
  __int64 v41; // rax
  int v42; // r9d
  __int64 v43; // r8
  __int64 v44; // r10
  char v45; // bl
  int v46; // edi
  int v47; // esi
  int v48; // r11d
  int v49; // ecx
  __int64 v50; // rax
  __int64 v52; // rax
  void *v54; // rbx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  _BYTE *v58; // rsi
  __int64 v59; // rax
  int v60; // r9d
  int v61; // edx
  int v62; // edi
  __int64 v63; // rax
  _BYTE *v64; // rcx
  _BYTE *v65; // r8
  __int64 v66; // rax
  char v67[9008]; // [rsp+20h] [rbp-E0h] BYREF
  char v68[4512]; // [rsp+2350h] [rbp+2250h] BYREF
  char v69[4512]; // [rsp+34F0h] [rbp+33F0h] BYREF
  char v70[7504]; // [rsp+4690h] [rbp+4590h] BYREF
  char Buffer[4512]; // [rsp+63E0h] [rbp+62E0h] BYREF
  __int64 v72; // 0:eax.4,4:edx.4

  sub_18019E450(v67, a1_94, 9000);
  memset(v68, 0, 0x1194u);
  v7 = sub_180222870();
  v8 = 6;
  a2[1] = v7;
  if ( v7 > 0xFFFF )
    *a2 = 6;
  v9 = 5;
  sub_180219390((__int64)v67, a2[2], 5);
  v10 = 4;
  sub_180219390((__int64)v67, *a2, 4);
  if ( *a2 > 1 )
  {
    sub_180219390((__int64)v67, a2[203], 1);
    v11 = *a2;
    if ( *a2 > 1 && a2[203] == 1 )
    {
      if ( v11 <= 0 || v11 > 3 )
        v10 = 6;
      sub_180219390((__int64)v67, a2[202], v10);
    }
  }
  if ( (unsigned int)(a2[2] - 21) > 1 && a2[203] == 1 )
  {
    v12 = 0;
    if ( a2[202] > 0 )
    {
      v13 = a2 + 11;
      do
      {
        sub_180219390((__int64)v67, *v13 != 0, 1);
        ++v12;
        ++v13;
      }
      while ( v12 < a2[202] );
    }
  }
  if ( a2[2] == 11 )
  {
    sub_180219390((__int64)v67, a2[9], 14);
    if ( *a2 >= 2 )
    {
      v14 = 10;
      if ( *a2 >= 5 )
        v14 = 32;
    }
    else
    {
      v14 = 9;
    }
LABEL_20:
    sub_180219390((__int64)v67, a2[5], v14);
    sub_180219390((__int64)v67, a2[6], 32);
    goto LABEL_78;
  }
  v15 = 16;
  if ( *a2 >= 6 )
    v15 = 32;
  sub_180219390((__int64)v67, a2[1], v15);
  if ( *a2 <= 3 )
  {
    v18 = 20;
    if ( *a2 > 0 )
      v18 = 7;
  }
  else
  {
    v16 = sub_1802249F0((unsigned int)a2[3]);
    v17 = v16;
    if ( *a2 > 0 && *a2 <= 3 )
      v9 = 0;
    sub_180219390((__int64)v67, v16, v9);
    v18 = v17;
  }
  sub_180219390((__int64)v67, a2[3], v18);
  v19 = a2[2];
  if ( v19 != 13 )
  {
    switch ( v19 )
    {
      case 12:
      case 19:
        sub_180219390((__int64)v67, a2[9], 14);
        goto LABEL_78;
      case 14:
        sub_180219390((__int64)v67, a2[9], 14);
      case 17:
        if ( *a2 >= 2 )
        {
          v14 = 10;
          if ( *a2 >= 5 )
            v14 = 32;
        }
        else
        {
          v14 = 9;
        }
        goto LABEL_20;
      default:
        break;
    }
    if ( v19 != 18 )
    {
      if ( v19 != 21 )
      {
        if ( v19 != 22 )
          goto LABEL_78;
        sub_180219390((__int64)v67, a2[9], 14);
        if ( *a2 >= 2 )
        {
          v24 = 10;
          if ( *a2 >= 5 )
            v24 = 32;
        }
        else
        {
          v24 = 9;
        }
        sub_180219390((__int64)v67, a2[5], v24);
        sub_180219390((__int64)v67, a2[6], 32);
        v25 = 0;
        if ( a2[202] <= 0 )
          goto LABEL_78;
        v26 = (unsigned int *)(a2 + 11);
        while ( 1 )
        {
          v27 = *v26;
          if ( *v26 == 2097150 || v27 == 127 )
            break;
          if ( v27 > 0x7E )
          {
            v27 = 126;
LABEL_76:
            *v26 = v27;
          }
          sub_180219390((__int64)v67, v27, 7);
          ++v25;
          ++v26;
          if ( v25 >= a2[202] )
            goto LABEL_78;
        }
        v27 = 127;
        goto LABEL_76;
      }
      if ( *a2 >= 2 )
      {
        v20 = 10;
        if ( *a2 >= 5 )
          v20 = 32;
      }
      else
      {
        v20 = 9;
      }
      sub_180219390((__int64)v67, a2[5], v20);
      sub_180219390((__int64)v67, a2[6], 32);
      v21 = 0;
      if ( a2[202] > 0 )
      {
        v22 = (unsigned int *)(a2 + 11);
        while ( 1 )
        {
          v23 = *v22;
          if ( *v22 == 2097150 || v23 == 127 )
            break;
          if ( v23 > 0x7E )
          {
            v23 = 126;
LABEL_61:
            *v22 = v23;
          }
          sub_180219390((__int64)v67, v23, 7);
          ++v21;
          ++v22;
          if ( v21 >= a2[202] )
            goto LABEL_78;
        }
        v23 = 127;
        goto LABEL_61;
      }
LABEL_78:
      sub_180224B10(a1, a2, v67);
      if ( *a2 >= 5 )
      {
        v28 = a2 + 204;
        v29 = -1;
        do
          ++v29;
        while ( *((_BYTE *)v28 + v29) != 0 );
        sub_180219390((__int64)v67, v29, 32);
        for ( i = 0; i < (int)v29; sub_180219390((__int64)v67, *((char *)v28 + i++), 8) )
          ;
      }
      sub_18021A160(v67, v68, 0xAu);
      v31 = v68[0];
      v32 = 0;
      for ( LODWORD(v33) = 0; v31 != 0; v32 += (v39 - 47) * (v37 + v38) )
      {
        v34 = v33;
        v35 = (795364315 * (unsigned __int64)(unsigned int)v33) >> 32;
        v36 = v33;
        v33 = (unsigned int)(v33 + 1);
        v37 = (v35 + ((unsigned int)(v34 - v35) >> 1)) >> 6;
        v38 = *(_DWORD *)&asc_1804EA300[4 * (v36 - 108 * v37)];
        v39 = v31;
        v31 = v68[v33];
      }
      v40 = v32 % 0x64;
      if ( v40 < 10 )
        v40 += 10;
      snprintf(Buffer, 0x1194u, "%2d", v40);
      sub_18019E4B0(Buffer, v68, 4500);
      strncpy(a87656283_7, a87656283_8, 8u);
      v41 = -1;
      do
        ++v41;
      while ( Buffer[v41] != 0 );
      v42 = 0;
      v43 = 0;
      v44 = (int)v41;
      if ( (int)v41 > 0 )
      {
        v45 = byte_1804EA2E9;
        v46 = dword_1804EA2F0;
        v47 = dword_1804EA2EC;
        v48 = 2 * byte_1804EA2E9;
        do
        {
          v49 = Buffer[v43++];
          v72 = v42++;
          v68[v43 + 4511] = v45 + (v49 + a87656283_7[(int)(v72 % v46)] - v48) % v47;
        }
        while ( v43 < v44 );
      }
      v69[v44] = 0;
      if ( (unsigned int)sub_1801307D0(v69, v70, 7500) != 0 )
      {
        v50 = sub_18021CA90(a1);
        sub_1801EBB00(v50, (__int64)&off_1804E84B0, 36, 2);
        return 36;
      }
      v52 = -1;
      while ( v70[++v52] != 0 )
        ;
      v54 = sub_18019E280((unsigned int)(v52 + 1));
      if ( v54 == nullptr )
        goto LABEL_105;
      v55 = -1;
      do
        ++v55;
      while ( v70[v55] != 0 );
      memset(v54, 0, v55 + 1);
      v56 = -1;
      do
        ++v56;
      while ( v70[v56] != 0 );
      snprintf((char *const)v54, v56 + 1, "%s", v70);
      v57 = -1;
      do
        ++v57;
      while ( *((_BYTE *)v54 + v57) != 0 );
      v58 = sub_18019E280((unsigned int)((int)v57 / 4 + 2 + v57));
      if ( v58 == nullptr )
      {
        free(v54);
LABEL_105:
        *a4 = 0;
        v59 = sub_18021CA90(a1);
        sub_1801EBB00(v59, (__int64)&off_1804E84B0, 32, 2);
        return 32;
      }
      v60 = 0;
      v61 = 0;
      v62 = 0;
      v63 = -1;
      do
        ++v63;
      while ( *((_BYTE *)v54 + v63) != 0 );
      if ( (int)v63 > 0 )
      {
        v64 = v58;
        v65 = v54;
        do
        {
          if ( v61 == 4 )
          {
            *v64++ = 32;
            ++v62;
            v61 = 0;
          }
          ++v64;
          ++v62;
          *(v64 - 1) = *v65;
          ++v61;
          ++v60;
          ++v65;
          v66 = -1;
          do
            ++v66;
          while ( *((_BYTE *)v54 + v66) != 0 );
        }
        while ( v60 < (int)v66 );
      }
      free(v54);
      v58[v62] = 0;
      *a4 = v58;
      return 0;
    }
  }
  if ( *a2 <= 0 || *a2 > 3 )
    v8 = 11;
  sub_180219390((__int64)v67, a2[7], v8);
  if ( a2[8] > (int)sub_180219300(7) )
    a2[8] = sub_180219300(7);
  sub_180219390((__int64)v67, a2[8], 7);
  goto LABEL_78;
}
