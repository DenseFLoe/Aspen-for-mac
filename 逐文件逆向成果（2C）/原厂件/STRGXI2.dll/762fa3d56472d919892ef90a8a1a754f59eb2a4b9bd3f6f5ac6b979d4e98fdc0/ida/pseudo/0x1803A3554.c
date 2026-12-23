__int64 __fastcall ld12cvt(unsigned __int16 *a1, _DWORD *a2, int *a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // di
  int v5; // r11d
  int v6; // edi
  int *v7; // r9
  __int64 v8; // r14
  int v9; // r8d
  __int64 v10; // rax
  int v11; // eax
  int v12; // r12d
  int v13; // r9d
  unsigned __int8 v14; // r8
  __int64 v15; // r10
  int v16; // ecx
  __int64 j; // rcx
  int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // ecx
  __int64 i; // rdx
  unsigned int v23; // eax
  int v24; // ecx
  __int64 v25; // r11
  int v26; // r9d
  __int64 *v27; // r8
  int v28; // r12d
  int v29; // ecx
  int v30; // eax
  int v31; // r9d
  __int64 v32; // r14
  __int64 n; // r8
  int v34; // r9d
  int v35; // r11d
  int v36; // ecx
  __int64 jj; // rcx
  int v38; // r10d
  unsigned int v39; // eax
  unsigned int v40; // edx
  int v41; // ecx
  unsigned int v42; // r8d
  __int64 ii; // rdx
  unsigned int v44; // eax
  int v45; // r9d
  __int64 *v46; // r8
  int v47; // eax
  int v48; // r10d
  char v49; // r11
  char v50; // r12
  int v51; // r15d
  int v52; // eax
  int v53; // r9d
  __int64 kk; // r8
  int v55; // r10d
  int v56; // eax
  int v57; // r11d
  int v58; // r15d
  char v59; // r12
  char v60; // di
  int v61; // r9d
  __int64 *v62; // r8
  int v63; // eax
  __int64 k; // rdi
  int v65; // r8d
  int v66; // r10d
  char v67; // di
  char v68; // r12
  __int64 *v69; // r9
  int v70; // eax
  int v71; // r10d
  __int64 m; // rdi
  int v73; // r8d
  int v74; // eax
  int v76; // [rsp+20h] [rbp-50h]
  int v77; // [rsp+24h] [rbp-4Ch]
  int v79; // [rsp+30h] [rbp-40h]
  _DWORD *v80; // [rsp+38h] [rbp-38h]
  unsigned __int8 v81; // [rsp+40h] [rbp-30h]
  int v82; // [rsp+44h] [rbp-2Ch]
  __int64 v83; // [rsp+48h] [rbp-28h]
  __int64 v84; // [rsp+50h] [rbp-20h] BYREF
  int v85; // [rsp+58h] [rbp-18h]

  v3 = 0;
  v4 = a1[5];
  v5 = *a1 << 16;
  v79 = v4 & 0x8000;
  LODWORD(v84) = *(_DWORD *)(a1 + 3);
  v6 = (v4 & 0x7FFF) - 0x3FFF;
  v7 = a3;
  HIDWORD(v84) = *(_DWORD *)(a1 + 1);
  v80 = a2;
  v82 = v5;
  v85 = v5;
  v8 = 3;
  if ( v6 != -16383 )
  {
    v76 = v6;
    v83 = v84;
    v11 = a3[2];
    v12 = 0;
    v77 = v11 - 1;
    v13 = v11 / 32;
    v14 = 31 - v11 % 32;
    v15 = v11 / 32;
    v16 = *((_DWORD *)&v84 + v15);
    v81 = v14;
    if ( _bittest(&v16, v14) )
    {
      if ( (~(-1 << v14) & *((_DWORD *)&v84 + v13)) != 0 )
      {
LABEL_14:
        v18 = v77 / 32;
        v19 = *((_DWORD *)&v84 + v77 / 32);
        v20 = 1 << (31 - v77 % 32);
        v21 = v19 + v20;
        if ( v19 + v20 < v19 || v21 < v20 )
          v12 = 1;
        *((_DWORD *)&v84 + v18) = v21;
        for ( i = v18 - 1; i >= 0; *((_DWORD *)&v84 + i--) = v23 + 1 )
        {
          if ( v12 == 0 )
            break;
          v23 = *((_DWORD *)&v84 + i);
          v12 = 0;
          if ( v23 + 1 < v23 || v23 == -1 )
            v12 = 1;
        }
        v14 = v81;
        v15 = v13;
      }
      else
      {
        for ( j = v13 + 1; j < 3; ++j )
        {
          if ( *((_DWORD *)&v84 + j) != 0 )
            goto LABEL_14;
        }
      }
    }
    *((_DWORD *)&v84 + v15) &= -1 << v14;
    if ( v13 + 1 < 3LL )
    {
      memset((char *)&v84 + 4 * v13 + 4, 0, 4 * (3LL - (v13 + 1)));
      v5 = v82;
    }
    if ( v12 != 0 )
      ++v6;
    v7 = a3;
    v24 = a3[1];
    if ( v6 >= v24 - a3[2] )
    {
      if ( v6 > v24 )
      {
        v55 = *a3;
        v56 = a3[3] % 32;
        v57 = a3[3] / 32;
        v58 = ~(-1 << v56);
        if ( v6 >= *a3 )
        {
          v84 = 0x80000000LL;
          v85 = 0;
          v59 = 32 - v56;
          v60 = v56;
          v61 = 0;
          v62 = &v84;
          do
          {
            v63 = v61 | (*(_DWORD *)v62 >> v60);
            v61 = (*(_DWORD *)v62 & v58) << v59;
            *(_DWORD *)v62 = v63;
            v62 = (__int64 *)((char *)v62 + 4);
            --v8;
          }
          while ( v8 != 0 );
          for ( k = 2; k >= 0; --k )
          {
            if ( k < v57 )
              *((_DWORD *)&v84 + k) = 0;
            else
              *((_DWORD *)&v84 + k) = *(_DWORD *)((char *)&v84 + 4 * k - 4LL * v57);
          }
          v7 = a3;
          v3 = 1;
          v9 = v55 + a3[5];
          goto LABEL_81;
        }
        v65 = a3[5];
        LODWORD(v84) = v84 & 0x7FFFFFFF;
        v66 = 0;
        v9 = v6 + v65;
        v67 = v56;
        v68 = 32 - v56;
        v69 = &v84;
        do
        {
          v70 = v66 | (*(_DWORD *)v69 >> v67);
          v71 = v58 & *(_DWORD *)v69;
          *(_DWORD *)v69 = v70;
          v69 = (__int64 *)((char *)v69 + 4);
          v66 = v71 << v68;
          --v8;
        }
        while ( v8 != 0 );
        for ( m = 2; m >= 0; --m )
        {
          if ( m < v57 )
            *((_DWORD *)&v84 + m) = 0;
          else
            *((_DWORD *)&v84 + m) = *(_DWORD *)((char *)&v84 + 4 * m - 4LL * v57);
        }
      }
      else
      {
        v84 = v83;
        v85 = v5;
        v25 = 3;
        v26 = 0;
        v27 = &v84;
        v28 = (v24 - v76) / 32;
        v29 = (v24 - v76) % 32;
        do
        {
          v30 = v26 | (*(_DWORD *)v27 >> v29);
          v31 = ~(-1 << v29) & *(_DWORD *)v27;
          *(_DWORD *)v27 = v30;
          v27 = (__int64 *)((char *)v27 + 4);
          v26 = v31 << (32 - v29);
          --v25;
        }
        while ( v25 != 0 );
        v32 = 3;
        for ( n = 2; n >= 0; --n )
        {
          if ( n < v28 )
            *((_DWORD *)&v84 + n) = 0;
          else
            *((_DWORD *)&v84 + n) = *(_DWORD *)((char *)&v84 + 4 * n - 4LL * v28);
        }
        v34 = (v77 + 1) / 32;
        v35 = 31 - (v77 + 1) % 32;
        v36 = *((_DWORD *)&v84 + v34);
        if ( _bittest(&v36, (unsigned __int8)(31 - (v77 + 1) % 32)) )
        {
          if ( (~(-1 << v35) & *((_DWORD *)&v84 + v34)) != 0 )
          {
LABEL_45:
            v38 = v77 / 32;
            v39 = *((_DWORD *)&v84 + v77 / 32);
            v40 = 1 << (31 - v77 % 32);
            v41 = 0;
            v42 = v39 + v40;
            if ( v39 + v40 < v39 || v42 < v40 )
              v41 = 1;
            *((_DWORD *)&v84 + v38) = v42;
            for ( ii = v38 - 1; ii >= 0; *((_DWORD *)&v84 + ii--) = v44 + 1 )
            {
              if ( v41 == 0 )
                break;
              v44 = *((_DWORD *)&v84 + ii);
              v41 = 0;
              if ( v44 + 1 < v44 || v44 == -1 )
                v41 = 1;
            }
          }
          else
          {
            for ( jj = v34 + 1; jj < 3; ++jj )
            {
              if ( *((_DWORD *)&v84 + jj) != 0 )
                goto LABEL_45;
            }
          }
        }
        *((_DWORD *)&v84 + v34) &= -1 << v35;
        if ( v34 + 1 < 3LL )
          memset((char *)&v84 + 4 * v34 + 4, 0, 4 * (3LL - (v34 + 1)));
        v45 = 0;
        v46 = &v84;
        v47 = (a3[3] + 1) % 32;
        v48 = (a3[3] + 1) / 32;
        v49 = v47;
        v50 = 32 - v47;
        v51 = ~(-1 << v47);
        do
        {
          v52 = v45 | (*(_DWORD *)v46 >> v49);
          v53 = v51 & *(_DWORD *)v46;
          *(_DWORD *)v46 = v52;
          v46 = (__int64 *)((char *)v46 + 4);
          v45 = v53 << v50;
          --v32;
        }
        while ( v32 != 0 );
        for ( kk = 2; kk >= 0; --kk )
        {
          if ( kk < v48 )
            *((_DWORD *)&v84 + kk) = 0;
          else
            *((_DWORD *)&v84 + kk) = *(_DWORD *)((char *)&v84 + 4 * kk - 4LL * v48);
        }
        v9 = 0;
        v3 = 2;
      }
      v7 = a3;
    }
    else
    {
      v84 = 0;
      v85 = 0;
      v9 = 0;
      v3 = 2;
    }
LABEL_81:
    a2 = v80;
    goto LABEL_82;
  }
  v9 = 0;
  v10 = 0;
  while ( *((_DWORD *)&v84 + v10) == 0 )
  {
    if ( ++v10 >= 3 )
      goto LABEL_82;
  }
  v84 = 0;
  v85 = 0;
  v3 = 2;
LABEL_82:
  v73 = v84 | (v79 != 0 ? 0x80000000 : 0) | (v9 << (31 - *((_BYTE *)v7 + 12)));
  if ( v7[4] == 64 )
  {
    v74 = HIDWORD(v84);
    a2[1] = v73;
    *a2 = v74;
  }
  else if ( v7[4] == 32 )
  {
    *a2 = v73;
  }
  return v3;
}
