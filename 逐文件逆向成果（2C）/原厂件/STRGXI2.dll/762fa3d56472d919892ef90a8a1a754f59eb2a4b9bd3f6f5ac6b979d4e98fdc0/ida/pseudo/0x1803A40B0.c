__int64 __fastcall sub_1803A40B0(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // di
  int v4; // r9d
  int v5; // edi
  __int64 v6; // r14
  int v7; // r8d
  __int64 v8; // rax
  int v9; // r13d
  int v10; // r10d
  int v11; // r8d
  __int64 v12; // r11
  int v13; // ecx
  __int64 j; // rcx
  int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 i; // rdx
  unsigned int v20; // eax
  __int64 v21; // r11
  int v22; // r9d
  __int64 *v23; // r8
  int v24; // r13d
  int v25; // ecx
  int v26; // eax
  int v27; // r9d
  __int64 v28; // r14
  __int64 n; // r8
  int v30; // r9d
  int v31; // r11d
  int v32; // ecx
  __int64 jj; // rcx
  int v34; // r10d
  unsigned int v35; // eax
  unsigned int v36; // edx
  int v37; // ecx
  unsigned int v38; // r8d
  __int64 ii; // rdx
  unsigned int v40; // eax
  int v41; // r9d
  __int64 *v42; // r8
  int v43; // eax
  int v44; // r10d
  char v45; // r11
  char v46; // r13
  int v47; // r15d
  int v48; // eax
  int v49; // r9d
  __int64 kk; // r8
  int v51; // r10d
  int v52; // eax
  int v53; // r11d
  int v54; // r15d
  char v55; // r13
  char v56; // di
  int v57; // r9d
  __int64 *v58; // r8
  int v59; // eax
  __int64 m; // rdi
  int v61; // r10d
  char v62; // di
  char v63; // r13
  __int64 *v64; // r9
  int v65; // eax
  int v66; // r10d
  __int64 k; // rdi
  int v68; // r8d
  int v69; // eax
  int v71; // [rsp+20h] [rbp-40h]
  int v72; // [rsp+24h] [rbp-3Ch]
  int v73; // [rsp+28h] [rbp-38h]
  _DWORD *v74; // [rsp+30h] [rbp-30h]
  int v75; // [rsp+38h] [rbp-28h]
  char v76; // [rsp+3Ch] [rbp-24h]
  __int64 v77; // [rsp+40h] [rbp-20h]
  __int64 v78; // [rsp+48h] [rbp-18h] BYREF
  int v79; // [rsp+50h] [rbp-10h]

  v2 = 0;
  v3 = a1[5];
  v4 = *a1 << 16;
  v72 = v3 & 0x8000;
  LODWORD(v78) = *(_DWORD *)(a1 + 3);
  v5 = (v3 & 0x7FFF) - 0x3FFF;
  v74 = a2;
  v75 = v4;
  HIDWORD(v78) = *(_DWORD *)(a1 + 1);
  v79 = v4;
  v6 = 3;
  if ( v5 == -16383 )
  {
    v7 = 0;
    v8 = 0;
    while ( *((_DWORD *)&v78 + v8) == 0 )
    {
      if ( ++v8 >= 3 )
        goto LABEL_81;
    }
    v78 = 0;
    v79 = 0;
    v2 = 2;
  }
  else
  {
    v77 = v78;
    v71 = v5;
    v9 = 0;
    v73 = dword_1804D7FC0 - 1;
    v10 = dword_1804D7FC0 / 32;
    v11 = 31 - dword_1804D7FC0 % 32;
    v12 = dword_1804D7FC0 / 32;
    v13 = *((_DWORD *)&v78 + v12);
    v76 = v11;
    if ( _bittest(&v13, (unsigned __int8)(31 - dword_1804D7FC0 % 32)) )
    {
      if ( (~(-1 << v11) & *((_DWORD *)&v78 + v10)) != 0 )
      {
LABEL_14:
        v15 = v73 / 32;
        v16 = *((_DWORD *)&v78 + v73 / 32);
        v17 = 1 << (31 - v73 % 32);
        v18 = v16 + v17;
        if ( v16 + v17 < v16 || v18 < v17 )
          v9 = 1;
        *((_DWORD *)&v78 + v15) = v18;
        for ( i = v15 - 1; i >= 0; *((_DWORD *)&v78 + i--) = v20 + 1 )
        {
          if ( v9 == 0 )
            break;
          v20 = *((_DWORD *)&v78 + i);
          v9 = 0;
          if ( v20 + 1 < v20 || v20 == -1 )
            v9 = 1;
        }
        LOBYTE(v11) = v76;
        v12 = v10;
      }
      else
      {
        for ( j = v10 + 1; j < 3; ++j )
        {
          if ( *((_DWORD *)&v78 + j) != 0 )
            goto LABEL_14;
        }
      }
    }
    *((_DWORD *)&v78 + v12) &= -1 << v11;
    if ( v10 + 1 < 3LL )
    {
      memset((char *)&v78 + 4 * v10 + 4, 0, 4 * (3LL - (v10 + 1)));
      v4 = v75;
    }
    if ( v9 != 0 )
      ++v5;
    if ( v5 >= dword_1804D7FBC - dword_1804D7FC0 )
    {
      if ( v5 > dword_1804D7FBC )
      {
        v51 = dword_1804D7FB8;
        v52 = dword_1804D7FC4 % 32;
        v53 = dword_1804D7FC4 / 32;
        v54 = ~(-1 << (dword_1804D7FC4 % 32));
        if ( v5 < dword_1804D7FB8 )
        {
          LODWORD(v78) = v78 & 0x7FFFFFFF;
          v61 = 0;
          v7 = v5 + dword_1804D7FCC;
          v62 = dword_1804D7FC4 % 32;
          v63 = 32 - v52;
          v64 = &v78;
          do
          {
            v65 = v61 | (*(_DWORD *)v64 >> v62);
            v66 = v54 & *(_DWORD *)v64;
            *(_DWORD *)v64 = v65;
            v64 = (__int64 *)((char *)v64 + 4);
            v61 = v66 << v63;
            --v6;
          }
          while ( v6 != 0 );
          for ( k = 2; k >= 0; --k )
          {
            if ( k < v53 )
              *((_DWORD *)&v78 + k) = 0;
            else
              *((_DWORD *)&v78 + k) = *(_DWORD *)((char *)&v78 + 4 * k - 4LL * v53);
          }
        }
        else
        {
          v78 = 0x80000000LL;
          v79 = 0;
          v55 = 32 - v52;
          v56 = dword_1804D7FC4 % 32;
          v57 = 0;
          v58 = &v78;
          do
          {
            v59 = v57 | (*(_DWORD *)v58 >> v56);
            v57 = (*(_DWORD *)v58 & v54) << v55;
            *(_DWORD *)v58 = v59;
            v58 = (__int64 *)((char *)v58 + 4);
            --v6;
          }
          while ( v6 != 0 );
          for ( m = 2; m >= 0; --m )
          {
            if ( m < v53 )
              *((_DWORD *)&v78 + m) = 0;
            else
              *((_DWORD *)&v78 + m) = *(_DWORD *)((char *)&v78 + 4 * m - 4LL * v53);
          }
          v2 = 1;
          v7 = v51 + dword_1804D7FCC;
        }
      }
      else
      {
        v78 = v77;
        v79 = v4;
        v21 = 3;
        v22 = 0;
        v23 = &v78;
        v24 = (dword_1804D7FBC - v71) / 32;
        v25 = (dword_1804D7FBC - v71) % 32;
        do
        {
          v26 = v22 | (*(_DWORD *)v23 >> v25);
          v27 = ~(-1 << v25) & *(_DWORD *)v23;
          *(_DWORD *)v23 = v26;
          v23 = (__int64 *)((char *)v23 + 4);
          v22 = v27 << (32 - v25);
          --v21;
        }
        while ( v21 != 0 );
        v28 = 3;
        for ( n = 2; n >= 0; --n )
        {
          if ( n < v24 )
            *((_DWORD *)&v78 + n) = 0;
          else
            *((_DWORD *)&v78 + n) = *(_DWORD *)((char *)&v78 + 4 * n - 4LL * v24);
        }
        v30 = (v73 + 1) / 32;
        v31 = 31 - (v73 + 1) % 32;
        v32 = *((_DWORD *)&v78 + v30);
        if ( _bittest(&v32, (unsigned __int8)(31 - (v73 + 1) % 32)) )
        {
          if ( (~(-1 << v31) & *((_DWORD *)&v78 + v30)) != 0 )
          {
LABEL_45:
            v34 = v73 / 32;
            v35 = *((_DWORD *)&v78 + v73 / 32);
            v36 = 1 << (31 - v73 % 32);
            v37 = 0;
            v38 = v35 + v36;
            if ( v35 + v36 < v35 || v38 < v36 )
              v37 = 1;
            *((_DWORD *)&v78 + v34) = v38;
            for ( ii = v34 - 1; ii >= 0; *((_DWORD *)&v78 + ii--) = v40 + 1 )
            {
              if ( v37 == 0 )
                break;
              v40 = *((_DWORD *)&v78 + ii);
              v37 = 0;
              if ( v40 + 1 < v40 || v40 == -1 )
                v37 = 1;
            }
          }
          else
          {
            for ( jj = v30 + 1; jj < 3; ++jj )
            {
              if ( *((_DWORD *)&v78 + jj) != 0 )
                goto LABEL_45;
            }
          }
        }
        *((_DWORD *)&v78 + v30) &= -1 << v31;
        if ( v30 + 1 < 3LL )
          memset((char *)&v78 + 4 * v30 + 4, 0, 4 * (3LL - (v30 + 1)));
        v41 = 0;
        v42 = &v78;
        v43 = (dword_1804D7FC4 + 1) % 32;
        v44 = (dword_1804D7FC4 + 1) / 32;
        v45 = v43;
        v46 = 32 - v43;
        v47 = ~(-1 << v43);
        do
        {
          v48 = v41 | (*(_DWORD *)v42 >> v45);
          v49 = v47 & *(_DWORD *)v42;
          *(_DWORD *)v42 = v48;
          v42 = (__int64 *)((char *)v42 + 4);
          v41 = v49 << v46;
          --v28;
        }
        while ( v28 != 0 );
        for ( kk = 2; kk >= 0; --kk )
        {
          if ( kk < v44 )
            *((_DWORD *)&v78 + kk) = 0;
          else
            *((_DWORD *)&v78 + kk) = *(_DWORD *)((char *)&v78 + 4 * kk - 4LL * v44);
        }
        v7 = 0;
        v2 = 2;
      }
    }
    else
    {
      v78 = 0;
      v79 = 0;
      v7 = 0;
      v2 = 2;
    }
    a2 = v74;
  }
LABEL_81:
  v68 = v78 | (v72 != 0 ? 0x80000000 : 0) | (v7 << (31 - dword_1804D7FC4));
  if ( dword_1804D7FC8 == 64 )
  {
    v69 = HIDWORD(v78);
    a2[1] = v68;
    *a2 = v69;
  }
  else if ( dword_1804D7FC8 == 32 )
  {
    *a2 = v68;
  }
  return v2;
}
