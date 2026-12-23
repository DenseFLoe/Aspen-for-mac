__int64 __fastcall sub_180049290(char *a1, unsigned int a2)
{
  char *v2; // rbx
  __int64 result; // rax
  char *v4; // r14
  char *v5; // rcx
  char v6; // al
  char *v7; // rsi
  char *v8; // rcx
  char v9; // al
  char *v10; // rdi
  char *v11; // rcx
  char v12; // al
  int v13; // r15d
  char v14; // cl
  char v15; // al
  char v16; // al
  __int128 *v17; // rcx
  _DWORD *v18; // rdx
  __int64 ii; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 j; // rax
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 n; // rax
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 m; // rax
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int64 k; // rax
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int64 i; // rax
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  _DWORD v76[300]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v77; // [rsp+4D0h] [rbp+3D0h]
  int v78; // [rsp+4D4h] [rbp+3D4h]
  int v79; // [rsp+4D8h] [rbp+3D8h]
  _DWORD Src[300]; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned int v81; // [rsp+990h] [rbp+890h]
  int v82; // [rsp+994h] [rbp+894h]
  int v83; // [rsp+998h] [rbp+898h]

  v2 = a1;
  if ( a1 == nullptr )
    return 4294967294LL;
  v4 = a1 + 8;
  if ( a1 != (char *)-8LL )
  {
    v5 = a1 + 8;
    do
    {
      v6 = *v5++;
      v5[(char *)v76 - v2 - 1] = v6;
    }
    while ( v6 != 0 );
  }
  v7 = v2 + 72;
  if ( v2 != (char *)-72LL )
  {
    v8 = v2 + 72;
    do
    {
      v9 = *v8++;
      v8[(char *)v76 - v2 - 1] = v9;
    }
    while ( v9 != 0 );
  }
  v10 = v2 + 156;
  v76[0] = *(_DWORD *)v2;
  v76[1] = *((_DWORD *)v2 + 1);
  if ( v2 != (char *)-156LL )
  {
    v11 = v2 + 156;
    do
    {
      v12 = *v11++;
      v11[(char *)v76 - v2 - 1] = v12;
    }
    while ( v12 != 0 );
  }
  v78 = *((_DWORD *)v2 + 301);
  v79 = *((_DWORD *)v2 + 302);
  v13 = sub_180049800(v76, a2);
  if ( dword_1804FA5E4 != 0 )
  {
    v17 = (__int128 *)v76;
    v18 = v76;
    if ( (((unsigned __int8)v2 | (unsigned __int8)v76) & 0xF) == 0 )
    {
      for ( i = 9; i != 0; --i )
      {
        v65 = *v17;
        v66 = v17[1];
        v2 += 128;
        v17 += 8;
        *((_OWORD *)v2 - 8) = v65;
        v67 = *(v17 - 6);
        *((_OWORD *)v2 - 7) = v66;
        v68 = *(v17 - 5);
        *((_OWORD *)v2 - 6) = v67;
        v69 = *(v17 - 4);
        *((_OWORD *)v2 - 5) = v68;
        v70 = *(v17 - 3);
        *((_OWORD *)v2 - 4) = v69;
        v71 = *(v17 - 2);
        *((_OWORD *)v2 - 3) = v70;
        v72 = *(v17 - 1);
        *((_OWORD *)v2 - 2) = v71;
        *((_OWORD *)v2 - 1) = v72;
      }
      goto LABEL_49;
    }
    goto LABEL_50;
  }
  if ( v4 != nullptr )
  {
    do
    {
      v14 = *v4++;
      v4[(char *)Src - v2 - 1] = v14;
    }
    while ( v14 != 0 );
  }
  if ( v2 != (char *)-72LL )
  {
    do
    {
      v15 = *v7++;
      v7[(char *)Src - v2 - 1] = v15;
    }
    while ( v15 != 0 );
  }
  Src[0] = *(_DWORD *)v2;
  Src[1] = *((_DWORD *)v2 + 1);
  if ( v2 != (char *)-156LL )
  {
    do
    {
      v16 = *v10++;
      v10[(char *)Src - v2 - 1] = v16;
    }
    while ( v16 != 0 );
  }
  v82 = *((_DWORD *)v2 + 301);
  v83 = *((_DWORD *)v2 + 302);
  result = sub_180048D50((__int64)Src);
  if ( v13 != 813 )
  {
    if ( v13 == 0 && (_DWORD)result != 0 )
    {
      v17 = (__int128 *)v76;
      v18 = v76;
      if ( (((unsigned __int8)v2 | (unsigned __int8)v76) & 0xF) == 0 )
      {
        for ( j = 9; j != 0; --j )
        {
          v29 = *v17;
          v30 = v17[1];
          v2 += 128;
          v17 += 8;
          *((_OWORD *)v2 - 8) = v29;
          v31 = *(v17 - 6);
          *((_OWORD *)v2 - 7) = v30;
          v32 = *(v17 - 5);
          *((_OWORD *)v2 - 6) = v31;
          v33 = *(v17 - 4);
          *((_OWORD *)v2 - 5) = v32;
          v34 = *(v17 - 3);
          *((_OWORD *)v2 - 4) = v33;
          v35 = *(v17 - 2);
          *((_OWORD *)v2 - 3) = v34;
          v36 = *(v17 - 1);
          *((_OWORD *)v2 - 2) = v35;
          *((_OWORD *)v2 - 1) = v36;
        }
        goto LABEL_49;
      }
      goto LABEL_50;
    }
LABEL_32:
    if ( v77 == (unsigned __int64)v81 )
    {
      v17 = (__int128 *)v76;
      v18 = v76;
      if ( (((unsigned __int8)v2 | (unsigned __int8)v76) & 0xF) == 0 )
      {
        for ( k = 9; k != 0; --k )
        {
          v56 = *v17;
          v57 = v17[1];
          v2 += 128;
          v17 += 8;
          *((_OWORD *)v2 - 8) = v56;
          v58 = *(v17 - 6);
          *((_OWORD *)v2 - 7) = v57;
          v59 = *(v17 - 5);
          *((_OWORD *)v2 - 6) = v58;
          v60 = *(v17 - 4);
          *((_OWORD *)v2 - 5) = v59;
          v61 = *(v17 - 3);
          *((_OWORD *)v2 - 4) = v60;
          v62 = *(v17 - 2);
          *((_OWORD *)v2 - 3) = v61;
          v63 = *(v17 - 1);
          *((_OWORD *)v2 - 2) = v62;
          *((_OWORD *)v2 - 1) = v63;
        }
        goto LABEL_49;
      }
    }
    else if ( v81 <= (__int64)v77 )
    {
      v17 = (__int128 *)v76;
      v18 = v76;
      if ( (((unsigned __int8)v2 | (unsigned __int8)v76) & 0xF) == 0 )
      {
        for ( m = 9; m != 0; --m )
        {
          v47 = *v17;
          v48 = v17[1];
          v2 += 128;
          v17 += 8;
          *((_OWORD *)v2 - 8) = v47;
          v49 = *(v17 - 6);
          *((_OWORD *)v2 - 7) = v48;
          v50 = *(v17 - 5);
          *((_OWORD *)v2 - 6) = v49;
          v51 = *(v17 - 4);
          *((_OWORD *)v2 - 5) = v50;
          v52 = *(v17 - 3);
          *((_OWORD *)v2 - 4) = v51;
          v53 = *(v17 - 2);
          *((_OWORD *)v2 - 3) = v52;
          v54 = *(v17 - 1);
          *((_OWORD *)v2 - 2) = v53;
          *((_OWORD *)v2 - 1) = v54;
        }
        goto LABEL_49;
      }
    }
    else
    {
      v17 = (__int128 *)Src;
      v18 = Src;
      if ( (((unsigned __int8)v2 | (unsigned __int8)Src) & 0xF) == 0 )
      {
        for ( n = 9; n != 0; --n )
        {
          v38 = *v17;
          v39 = v17[1];
          v2 += 128;
          v17 += 8;
          *((_OWORD *)v2 - 8) = v38;
          v40 = *(v17 - 6);
          *((_OWORD *)v2 - 7) = v39;
          v41 = *(v17 - 5);
          *((_OWORD *)v2 - 6) = v40;
          v42 = *(v17 - 4);
          *((_OWORD *)v2 - 5) = v41;
          v43 = *(v17 - 3);
          *((_OWORD *)v2 - 4) = v42;
          v44 = *(v17 - 2);
          *((_OWORD *)v2 - 3) = v43;
          v45 = *(v17 - 1);
          *((_OWORD *)v2 - 2) = v44;
          *((_OWORD *)v2 - 1) = v45;
        }
        goto LABEL_49;
      }
    }
LABEL_50:
    memmove(v2, v18, 0x4C0u);
    return 0;
  }
  if ( (_DWORD)result == 6 )
    return result;
  if ( (_DWORD)result != 0 )
    goto LABEL_32;
  v17 = (__int128 *)Src;
  v18 = Src;
  if ( (((unsigned __int8)v2 | (unsigned __int8)Src) & 0xF) != 0 )
    goto LABEL_50;
  for ( ii = 9; ii != 0; --ii )
  {
    v20 = *v17;
    v21 = v17[1];
    v2 += 128;
    v17 += 8;
    *((_OWORD *)v2 - 8) = v20;
    v22 = *(v17 - 6);
    *((_OWORD *)v2 - 7) = v21;
    v23 = *(v17 - 5);
    *((_OWORD *)v2 - 6) = v22;
    v24 = *(v17 - 4);
    *((_OWORD *)v2 - 5) = v23;
    v25 = *(v17 - 3);
    *((_OWORD *)v2 - 4) = v24;
    v26 = *(v17 - 2);
    *((_OWORD *)v2 - 3) = v25;
    v27 = *(v17 - 1);
    *((_OWORD *)v2 - 2) = v26;
    *((_OWORD *)v2 - 1) = v27;
  }
LABEL_49:
  v73 = v17[1];
  *(_OWORD *)v2 = *v17;
  v74 = v17[2];
  *((_OWORD *)v2 + 1) = v73;
  v75 = v17[3];
  *((_OWORD *)v2 + 2) = v74;
  *((_OWORD *)v2 + 3) = v75;
  return 0;
}
