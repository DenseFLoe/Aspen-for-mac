int *__cdecl sub_1002AF90(__int64 *a1, int *a2)
{
  int v2; // edi
  int v3; // ebp
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  int v11; // kr18_4
  __int64 v12; // rax
  unsigned int v13; // eax
  int v14; // kr20_4
  signed __int64 v15; // kr28_8
  BOOL v16; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  signed __int64 v19; // kr40_8
  BOOL v20; // eax
  __int64 v21; // rax
  bool v23; // cf
  int v24; // eax
  __int64 v25; // rdi
  int v26; // eax
  int v27; // kr50_4
  __int64 v28; // rax
  int v29; // eax
  int v30; // kr58_4
  signed __int64 v31; // kr60_8
  BOOL v32; // eax
  int v33; // kr68_4
  unsigned int v34; // eax
  signed __int64 v35; // kr78_8
  BOOL v36; // eax
  int v37; // edi
  __int64 v38; // [esp-10h] [ebp-40h]
  __int64 v39; // [esp-10h] [ebp-40h]
  __int64 v40; // [esp-10h] [ebp-40h]
  int v41; // [esp+10h] [ebp-20h]
  int v42; // [esp+10h] [ebp-20h]
  int v43; // [esp+10h] [ebp-20h]
  int v44; // [esp+10h] [ebp-20h]
  int v45; // [esp+10h] [ebp-20h]
  int v46; // [esp+14h] [ebp-1Ch]
  int v47; // [esp+14h] [ebp-1Ch]
  int v48; // [esp+18h] [ebp-18h]
  int v49; // [esp+1Ch] [ebp-14h]
  int v50; // [esp+20h] [ebp-10h]
  int v51; // [esp+24h] [ebp-Ch]
  int v52; // [esp+34h] [ebp+4h]

  v2 = 70;
  v3 = 0;
  v38 = *a1;
  v46 = 70;
  v52 = 0;
  a2[8] = 0;
  v49 = v38 % 60;
  v4 = v38 / 60 % 60;
  v39 = v38 / 60 / 60;
  v48 = v4;
  v6 = v39 % 24;
  v5 = (unsigned __int64)(v39 / 24) >> 32;
  HIDWORD(v6) = v39 / 24;
  v7 = v48;
  v50 = v39 % 24;
  v41 = v5;
  if ( v49 < 0 )
  {
    v7 = --v48;
    v49 += 60;
  }
  if ( v7 < 0 )
  {
    LODWORD(v6) = v6 - 1;
    v50 = v6;
    v48 = v7 + 60;
  }
  if ( (int)v6 < 0 )
  {
    v5 = (__PAIR64__(v5, HIDWORD(v6)) - 1) >> 32;
    --HIDWORD(v6);
    v41 = v5;
    v50 = v6 + 24;
  }
  HIDWORD(v40) = __CFADD__(HIDWORD(v6), 4) + v5;
  LODWORD(v40) = HIDWORD(v6) + 4;
  if ( v5 >= 0 && (v5 > 0 || HIDWORD(v6) >= 0x3637) )
  {
    v2 = 108;
    v5 = (__PAIR64__(v5, HIDWORD(v6)) - 13879) >> 32;
    HIDWORD(v6) -= 13879;
    v46 = 108;
    v52 = 0;
    v41 = v5;
  }
  if ( v5 < 0 )
  {
    v23 = v2-- != 0;
    v47 = v2;
    v52 = v23 - 1;
    v24 = __SPAIR64__(v5, HIDWORD(v6)) / 146097 + 1;
    if ( (unsigned int)(__SPAIR64__(v5, HIDWORD(v6)) / 146097) == -1 )
    {
      v29 = v23 - 1;
    }
    else
    {
      v25 = v24;
      v27 = -146097 * v24 + HIDWORD(v6);
      v26 = (-146097LL * v24 + __PAIR64__(v41, HIDWORD(v6))) >> 32;
      HIDWORD(v6) = v27;
      v44 = v26;
      v28 = 400 * v25;
      v5 = v44;
      v30 = v28 + v47;
      v29 = (v28 + __PAIR64__(v52, v47)) >> 32;
      v2 = v30;
      v47 = v30;
      v52 = v29;
    }
    v31 = __PAIR64__(v29, v2) + 1900;
    v32 = (__int64)(__PAIR64__(v29, v2) + 1900) % 400 == 0 || v31 % 4 == 0 && v31 % 100 != 0;
    LODWORD(v6) = v32;
    v51 = dword_102E7280[(_DWORD)v6];
    if ( __SPAIR64__(v5, HIDWORD(v6)) < -v51 )
    {
      do
      {
        v33 = v51 + HIDWORD(v6);
        v5 = (v51 + __PAIR64__(v5, HIDWORD(v6))) >> 32;
        HIDWORD(v6) += v51;
        v34 = (__PAIR64__(v52, v2--) - 1) >> 32;
        v52 = v34;
        v35 = __PAIR64__(v34, v2) + 1900;
        v36 = (__int64)(__PAIR64__(v34, v2) + 1900) % 400 == 0 || v35 % 4 == 0 && v35 % 100 != 0;
        LODWORD(v6) = v36;
        v51 = dword_102E7280[(_DWORD)v6];
      }
      while ( __SPAIR64__(v5, v33) < -v51 );
      v47 = v2;
    }
    v45 = 12 * v6;
    v3 = 11;
    if ( __SPAIR64__(v5, HIDWORD(v6)) < -dword_102E71EC[12 * (_DWORD)v6] )
    {
      v37 = dword_102E71EC[12 * (_DWORD)v6];
      LODWORD(v6) = &dword_102E71EC[12 * v6];
      do
      {
        LODWORD(v6) = v6 - 4;
        v5 = (v37 + __PAIR64__(v5, HIDWORD(v6))) >> 32;
        HIDWORD(v6) += v37;
        v37 = *(_DWORD *)v6;
        --v3;
      }
      while ( __SPAIR64__(v5, HIDWORD(v6)) < -*(_DWORD *)v6 );
      v2 = v47;
    }
    LODWORD(v6) = v45;
    HIDWORD(v6) += dword_102E71C0[v45 + v3];
  }
  else
  {
    v8 = __SPAIR64__(v5, HIDWORD(v6)) / 146097;
    if ( (unsigned int)(__SPAIR64__(v5, HIDWORD(v6)) / 146097) != 0 )
    {
      v9 = (int)v8;
      v11 = -146097 * v8 + HIDWORD(v6);
      v10 = (-146097LL * (int)v8 + __PAIR64__(v41, HIDWORD(v6))) >> 32;
      HIDWORD(v6) = v11;
      v42 = v10;
      v12 = 400 * v9;
      v5 = v42;
      v14 = v12 + v46;
      v13 = (v12 + (unsigned __int64)(unsigned int)v46) >> 32;
      v2 = v14;
      v52 = v13;
    }
    else
    {
      v13 = 0;
    }
    v15 = __PAIR64__(v13, v2) + 1900;
    v16 = (__int64)(__PAIR64__(v13, v2) + 1900) % 400 == 0 || v15 % 4 == 0 && v15 % 100 != 0;
    LODWORD(v6) = v16;
    v17 = dword_102E7280[(_DWORD)v6];
    if ( v5 >= SHIDWORD(v17) )
    {
      if ( v5 <= SHIDWORD(v17) )
        goto LABEL_29;
      do
      {
        do
        {
          v5 = (__PAIR64__(v5, HIDWORD(v6)) - v17) >> 32;
          HIDWORD(v6) -= v17;
          v18 = (__PAIR64__(v52, v2++) + 1) >> 32;
          v52 = v18;
          v19 = __PAIR64__(v18, v2) + 1900;
          v20 = (__int64)(__PAIR64__(v18, v2) + 1900) % 400 == 0 || v19 % 4 == 0 && v19 % 100 != 0;
          LODWORD(v6) = v20;
          v17 = dword_102E7280[(_DWORD)v6];
        }
        while ( v5 > SHIDWORD(v17) );
        if ( v5 < SHIDWORD(v17) )
          break;
LABEL_29:
        ;
      }
      while ( HIDWORD(v6) >= (unsigned int)v17 );
    }
    v43 = 12 * v6;
    v21 = dword_102E71C0[12 * (_DWORD)v6];
    if ( __SPAIR64__(v5, HIDWORD(v6)) >= v21 )
    {
      LODWORD(v6) = &dword_102E71C0[12 * v6];
      do
      {
        LODWORD(v6) = v6 + 4;
        v5 = (__PAIR64__(v5, HIDWORD(v6)) - v21) >> 32;
        HIDWORD(v6) -= v21;
        v21 = *(int *)v6;
        ++v3;
      }
      while ( __SPAIR64__(v5, HIDWORD(v6)) >= v21 );
    }
    LODWORD(v6) = v43;
  }
  a2[5] = v2;
  if ( v2 >> 31 == v52 )
  {
    a2[3] = HIDWORD(v6) + 1;
    a2[7] = HIDWORD(v6) + dword_102E7220[v3 + (_DWORD)v6];
    a2[2] = v50;
    *a2 = v49;
    a2[6] = v40 % 7 + (v40 % 7 < 0 ? 7 : 0);
    a2[1] = v48;
    a2[4] = v3;
    return a2;
  }
  else
  {
    *_errno() = 132;
    return nullptr;
  }
}
