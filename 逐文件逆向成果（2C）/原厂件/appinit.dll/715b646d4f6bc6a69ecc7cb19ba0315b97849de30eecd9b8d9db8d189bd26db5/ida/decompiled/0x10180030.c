int __cdecl sub_10180030(unsigned __int8 *a1, unsigned __int64 a2, unsigned __int64 a3, int a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v6; // edx
  unsigned __int8 *v7; // esi
  _DWORD *v8; // edi
  unsigned __int8 *v9; // ecx
  int v10; // ebx
  unsigned int v12; // edi
  __int64 v13; // rax
  unsigned int v14; // ecx
  int v15; // esi
  _DWORD *v17; // edi
  bool v18; // cf
  bool v19; // cc
  unsigned int v20; // edi
  unsigned int v21; // ecx
  __int64 v23; // [esp+14h] [ebp-14h]
  unsigned __int64 v24; // 0:edx.4,4:ebp.4
  unsigned __int64 v25; // 0:ecx.4,4:edx.4
  unsigned __int64 v26; // 0:ebx.4,4:ebp.4
  unsigned __int64 v27; // 0:ebp.4,4:esi.4

  v6 = a2;
  v7 = a1;
  LODWORD(v26) = 32 * a2;
  v8 = a6;
  v9 = a1;
  if ( !is_mul_ok(0x20u, a2) || (_DWORD)v26 != 0 )
  {
    v24 = 0;
    do
    {
      *v8 = *v9;
      *v8 |= v9[1] << 8;
      *v8 |= v9[2] << 16;
      *v8 |= v9[3] << 24;
      ++v24;
      ++v8;
      v9 += 4;
    }
    while ( v24 < 32 * a2 );
    v7 = a1;
    v6 = a2;
  }
  LODWORD(v27) = 1;
  if ( a3 > 1 )
  {
    v10 = v6 << 7;
    HIDWORD(v27) = 0;
    do
    {
      sub_1017FC00((int)v8, (_DWORD *)((char *)v8 - v10), __SPAIR64__(HIDWORD(a2), v6));
      v6 = a2;
      ++v27;
      v8 = (_DWORD *)((char *)v8 + v10);
    }
    while ( v27 < a3 );
    v7 = a1;
    LODWORD(v26) = 32 * a2;
  }
  v12 = a3;
  LODWORD(v13) = sub_1017FC00(a4, &a6[32 * (_DWORD)a2 * ((_DWORD)a3 - 1)], a2);
  v14 = HIDWORD(a3);
  if ( a3 != 0 )
  {
    v15 = a4;
    HIDWORD(v26) = a2 >> 27;
    HIDWORD(v13) = ((_DWORD)a2 << 7) + a4 - 64;
    v23 = 0;
    do
    {
      LODWORD(v13) = a2;
      v17 = &a6[32 * (_DWORD)a2 * ((unsigned int)*(_DWORD *)HIDWORD(v13) % __PAIR64__(v14, v12))];
      if ( !is_mul_ok(0x20u, a2) || (_DWORD)v26 != 0 )
      {
        v25 = 0;
        do
        {
          a5[(_DWORD)v25] = *v17 ^ *(_DWORD *)(v15 + 4 * v25);
          v15 = a4;
          ++v25;
          ++v17;
        }
        while ( v25 < __PAIR64__(a2 >> 27, v26) );
        LODWORD(v13) = a2;
      }
      sub_1017FC00(v15, a5, __SPAIR64__(HIDWORD(a2), v13));
      v14 = HIDWORD(a3);
      v12 = a3;
      v13 = v23 + 1;
      v23 = v13;
      v18 = HIDWORD(v13) < HIDWORD(a3);
      v19 = HIDWORD(v13) <= HIDWORD(a3);
      HIDWORD(v13) = ((_DWORD)a2 << 7) + a4 - 64;
    }
    while ( v18 || v19 && (unsigned int)v13 < (unsigned int)a3 );
    v7 = a1;
  }
  else
  {
    HIDWORD(v26) = a2 >> 27;
  }
  if ( HIDWORD(v26) != 0 || (_DWORD)v26 != 0 )
  {
    v20 = 0;
    HIDWORD(v13) = 0;
    do
    {
      v7 += 4;
      v21 = *(_DWORD *)(a4 + 4 * HIDWORD(v13));
      *((_DWORD *)v7 - 1) = v21;
      LODWORD(v13) = HIWORD(v21);
      v20 = (__PAIR64__(v20, HIDWORD(v13)) + 1) >> 32;
      ++HIDWORD(v13);
    }
    while ( __PAIR64__(v20, HIDWORD(v13)) < v26 );
  }
  return v13;
}
