__int64 __fastcall sub_1801740E0(unsigned int a1, int *a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  int v8; // r15d
  int v9; // edi
  int v10; // r14d
  int v11; // eax
  int v12; // esi
  _DWORD *v13; // rdi
  int v14; // r8d
  int v15; // r8d
  int v16; // edi
  int v17; // r8d
  int v18; // eax
  int v19; // r8d
  int v20; // esi
  unsigned int *v21; // rdi
  unsigned int v22; // edx
  int v23; // r8d
  int v24; // esi
  unsigned int *v25; // rdi
  unsigned int v26; // edx
  int *v27; // rsi
  __int64 v28; // rdi
  __int64 i; // rbx
  char v30; // r11
  unsigned int v31; // r9d
  __int64 v32; // r10
  int v33; // r8d
  int v34; // edx
  int v35; // eax
  unsigned int v36; // r8d
  int v37; // edx
  int v38; // eax
  signed int v39; // r9d
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r10
  char v44; // bl
  int v45; // edi
  int v46; // esi
  int v47; // r11d
  int v48; // eax
  __int64 v49; // rax
  __int64 v51; // rax
  void *v53; // rbx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  _BYTE *v57; // rsi
  __int64 v58; // rax
  int v59; // r9d
  int v60; // edx
  int v61; // edi
  __int64 v62; // rax
  _BYTE *v63; // rcx
  _BYTE *v64; // r8
  __int64 v65; // rax
  char v66[9008]; // [rsp+20h] [rbp-E0h] BYREF
  char v67[4512]; // [rsp+2350h] [rbp+2250h] BYREF
  _BYTE v68[4512]; // [rsp+34F0h] [rbp+33F0h] BYREF
  char v69[7504]; // [rsp+4690h] [rbp+4590h] BYREF
  char Buffer[4512]; // [rsp+63E0h] [rbp+62E0h] BYREF

  sub_180154A30(v66, a1_87, 9000);
  memset(v67, 0, 0x1194u);
  v7 = a2[2];
  v8 = 5;
  a2[1] = 0;
  sub_18014AD50((__int64)v66, v7, 5);
  v9 = 4;
  sub_18014AD50((__int64)v66, *a2, 4);
  v10 = 6;
  if ( *a2 > 1 )
  {
    sub_18014AD50((__int64)v66, a2[203], 1);
    v11 = *a2;
    if ( *a2 > 1 && a2[203] == 1 )
    {
      if ( v11 <= 0 || v11 > 3 )
        v9 = 6;
      sub_18014AD50((__int64)v66, a2[202], v9);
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
        sub_18014AD50((__int64)v66, *v13 != 0, 1);
        ++v12;
        ++v13;
      }
      while ( v12 < a2[202] );
    }
  }
  if ( a2[2] == 11 )
  {
    sub_18014AD50((__int64)v66, a2[9], 14);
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
LABEL_18:
    sub_18014AD50((__int64)v66, a2[5], v14);
    sub_18014AD50((__int64)v66, a2[6], 32);
    goto LABEL_77;
  }
  v15 = 16;
  if ( *a2 >= 6 )
    v15 = 32;
  sub_18014AD50((__int64)v66, a2[1], v15);
  if ( *a2 <= 3 )
  {
    v17 = 20;
    if ( *a2 > 0 )
      v17 = 7;
    sub_18014AD50((__int64)v66, a2[3], v17);
  }
  else
  {
    v16 = sub_180175510((unsigned int)a2[3]);
    if ( *a2 > 0 && *a2 <= 3 )
      v8 = 0;
    sub_18014AD50((__int64)v66, v16, v8);
    sub_18014AD50((__int64)v66, a2[3], v16);
  }
  v18 = a2[2];
  if ( v18 != 13 )
  {
    switch ( v18 )
    {
      case 12:
      case 19:
        sub_18014AD50((__int64)v66, a2[9], 14);
        goto LABEL_77;
      case 14:
        sub_18014AD50((__int64)v66, a2[9], 14);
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
        goto LABEL_18;
      default:
        break;
    }
    if ( v18 != 18 )
    {
      if ( v18 != 21 )
      {
        if ( v18 != 22 )
          goto LABEL_77;
        sub_18014AD50((__int64)v66, a2[9], 14);
        if ( *a2 >= 2 )
        {
          v23 = 10;
          if ( *a2 >= 5 )
            v23 = 32;
        }
        else
        {
          v23 = 9;
        }
        sub_18014AD50((__int64)v66, a2[5], v23);
        sub_18014AD50((__int64)v66, a2[6], 32);
        v24 = 0;
        if ( a2[202] <= 0 )
          goto LABEL_77;
        v25 = (unsigned int *)(a2 + 11);
        while ( 1 )
        {
          v26 = *v25;
          if ( *v25 == 2097150 || v26 == 127 )
            break;
          if ( v26 > 0x7E )
          {
            v26 = 126;
LABEL_75:
            *v25 = v26;
          }
          sub_18014AD50((__int64)v66, v26, 7);
          ++v24;
          ++v25;
          if ( v24 >= a2[202] )
            goto LABEL_77;
        }
        v26 = 127;
        goto LABEL_75;
      }
      if ( *a2 >= 2 )
      {
        v19 = 10;
        if ( *a2 >= 5 )
          v19 = 32;
      }
      else
      {
        v19 = 9;
      }
      sub_18014AD50((__int64)v66, a2[5], v19);
      sub_18014AD50((__int64)v66, a2[6], 32);
      v20 = 0;
      if ( a2[202] > 0 )
      {
        v21 = (unsigned int *)(a2 + 11);
        while ( 1 )
        {
          v22 = *v21;
          if ( *v21 == 2097150 || v22 == 127 )
            break;
          if ( v22 > 0x7E )
          {
            v22 = 126;
LABEL_60:
            *v21 = v22;
          }
          sub_18014AD50((__int64)v66, v22, 7);
          ++v20;
          ++v21;
          if ( v20 >= a2[202] )
            goto LABEL_77;
        }
        v22 = 127;
        goto LABEL_60;
      }
LABEL_77:
      sub_180175630(a1, a2, v66);
      if ( *a2 >= 5 )
      {
        v27 = a2 + 204;
        v28 = -1;
        do
          ++v28;
        while ( *((_BYTE *)v27 + v28) != 0 );
        sub_18014AD50((__int64)v66, v28, 32);
        for ( i = 0; i < (int)v28; sub_18014AD50((__int64)v66, *((char *)v27 + i++), 8) )
          ;
      }
      sub_18015EFD0(v66, v67, 0xAu);
      v30 = v67[0];
      v31 = 0;
      for ( LODWORD(v32) = 0; v30 != 0; v31 += (v38 - 47) * (v36 + v37) )
      {
        v33 = v32;
        v34 = (795364315 * (unsigned __int64)(unsigned int)v32) >> 32;
        v35 = v32;
        v32 = (unsigned int)(v32 + 1);
        v36 = (v34 + ((unsigned int)(v33 - v34) >> 1)) >> 6;
        v37 = *(_DWORD *)&asc_1804B9770[4 * (v35 - 108 * v36)];
        v38 = v30;
        v30 = v67[v32];
      }
      v39 = v31 % 0x64;
      if ( v39 < 10 )
        v39 += 10;
      snprintf(Buffer, 0x1194u, "%2d", v39);
      sub_180154A90(Buffer, v67, 4500);
      strncpy(a87656283_3, a87656283_4, 8u);
      v40 = -1;
      do
        ++v40;
      while ( Buffer[v40] != 0 );
      v41 = 0;
      v42 = 0;
      v43 = (int)v40;
      if ( (int)v40 > 0 )
      {
        v44 = byte_1804B9759;
        v45 = dword_1804B9760;
        v46 = dword_1804B975C;
        v47 = 2 * byte_1804B9759;
        do
        {
          v48 = v41;
          ++v42;
          v41 = (unsigned int)(v41 + 1);
          v67[v42 + 4511] = v44 + (a87656283_3[v48 % v45] + v69[v42 + 7503] - v47) % v46;
        }
        while ( v42 < v43 );
      }
      v68[v43] = 0;
      if ( (unsigned int)sub_1801815E0(v68, v69, 7500, v41) != 0 )
      {
        v49 = sub_18013E400(a1);
        sub_180145D00(v49, (__int64)&off_1804B3C20, 36, 2);
        return 36;
      }
      v51 = -1;
      while ( v69[++v51] != 0 )
        ;
      v53 = sub_180145A10((unsigned int)(v51 + 1));
      if ( v53 == nullptr )
        goto LABEL_104;
      v54 = -1;
      do
        ++v54;
      while ( v69[v54] != 0 );
      memset(v53, 0, v54 + 1);
      v55 = -1;
      do
        ++v55;
      while ( v69[v55] != 0 );
      snprintf((char *const)v53, v55 + 1, "%s", v69);
      v56 = -1;
      do
        ++v56;
      while ( *((_BYTE *)v53 + v56) != 0 );
      v57 = sub_180145A10((unsigned int)((int)v56 / 4 + 2 + v56));
      if ( v57 == nullptr )
      {
        free(v53);
LABEL_104:
        *a4 = 0;
        v58 = sub_18013E400(a1);
        sub_180145D00(v58, (__int64)&off_1804B3C20, 32, 2);
        return 32;
      }
      v59 = 0;
      v60 = 0;
      v61 = 0;
      v62 = -1;
      do
        ++v62;
      while ( *((_BYTE *)v53 + v62) != 0 );
      if ( (int)v62 > 0 )
      {
        v63 = v57;
        v64 = v53;
        do
        {
          if ( v60 == 4 )
          {
            *v63++ = 32;
            ++v61;
            v60 = 0;
          }
          ++v63;
          ++v61;
          *(v63 - 1) = *v64;
          ++v60;
          ++v59;
          ++v64;
          v65 = -1;
          do
            ++v65;
          while ( *((_BYTE *)v53 + v65) != 0 );
        }
        while ( v59 < (int)v65 );
      }
      free(v53);
      v57[v61] = 0;
      *a4 = v57;
      return 0;
    }
  }
  if ( *a2 <= 0 || *a2 > 3 )
    v10 = 11;
  sub_18014AD50((__int64)v66, a2[7], v10);
  if ( a2[8] > (int)sub_18014ACC0(7) )
    a2[8] = sub_18014ACC0(7);
  sub_18014AD50((__int64)v66, a2[8], 7);
  goto LABEL_77;
}
