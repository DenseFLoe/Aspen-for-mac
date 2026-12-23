int __cdecl sub_101AEAC0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int result; // eax
  int i; // edx
  _DWORD *v6; // ecx
  int v7; // ebp
  int v8; // edx
  bool v9; // zf
  _DWORD *v10; // ebp
  unsigned int v11; // edi
  _DWORD *v12; // eax
  _DWORD *v13; // ecx
  int v14; // esi
  int v15; // ebp
  _DWORD *v16; // edx
  int v17; // esi
  _DWORD *v18; // esi
  int v19; // ecx
  unsigned int v20; // ebp
  _DWORD *v21; // ecx
  _DWORD *v22; // eax
  int v23; // edi
  int v24; // esi
  _DWORD *v25; // edx
  unsigned int v26; // eax
  int v27; // [esp+4h] [ebp-Ch]
  _DWORD *v28; // [esp+8h] [ebp-8h]
  int v29; // [esp+Ch] [ebp-4h]
  _DWORD *v30; // [esp+Ch] [ebp-4h]
  _DWORD *v31; // [esp+1Ch] [ebp+Ch]

  if ( *a3 == 0 )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  if ( a2 != a1 )
  {
    result = (int)sub_10153D90((int)a1, a2[1]);
    if ( result == 0 )
      return result;
    for ( i = 0; i < a2[1]; ++i )
      *(_DWORD *)(*a1 + 4 * i) = *(_DWORD *)(*a2 + 4 * i);
    a1[1] = a2[1];
  }
  v6 = (_DWORD *)*a1;
  v7 = *a3 / 32;
  v8 = a1[1] - 1;
  v31 = (_DWORD *)*a1;
  v29 = v7;
  v27 = v8;
  v9 = v8 == v7;
  if ( v8 > v7 )
  {
    v10 = &v6[v8 - v7];
    v28 = v10;
    do
    {
      v11 = v6[v8];
      v12 = &v6[v8];
      if ( v11 != 0 )
      {
        v13 = a3 + 1;
        *v12 = 0;
        v14 = 1;
        if ( a3[1] != 0 )
        {
          do
          {
            v15 = (*a3 - *v13) % 32;
            v16 = &v31[v27 - (*a3 - *v13) / 32];
            *v16 ^= v11 >> v15;
            if ( v15 != 0 )
              *(v16 - 1) ^= v11 << (32 - v15);
            v13 = &a3[++v14];
          }
          while ( *v13 != 0 );
          v8 = v27;
          v10 = v28;
        }
        v17 = *a3 % 32;
        *v10 ^= v11 >> v17;
        if ( v17 != 0 )
          *(v10 - 1) ^= v11 << (32 - v17);
        v6 = v31;
      }
      else
      {
        --v8;
        --v10;
        v27 = v8;
        v28 = v10;
      }
    }
    while ( v8 > v29 );
    v7 = v29;
    v9 = v8 == v29;
  }
  if ( v9 )
  {
    v18 = &v6[v7];
    v30 = v18;
    while ( 1 )
    {
      v19 = *a3 % 32;
      v20 = *v18 >> v19;
      if ( v20 == 0 )
        break;
      if ( v19 != 0 )
        *v18 = *v18 << (32 - v19) >> (32 - v19);
      else
        *v18 = 0;
      v21 = v31;
      v22 = a3 + 1;
      *v31 ^= v20;
      v23 = 1;
      if ( a3[1] != 0 )
      {
        do
        {
          v24 = *v22 % 32;
          v25 = &v21[*v22 / 32];
          *v25 ^= v20 << v24;
          if ( v24 != 0 )
          {
            v26 = v20 >> (32 - v24);
            if ( v26 != 0 )
              v25[1] ^= v26;
          }
          v21 = v31;
          v22 = &a3[++v23];
        }
        while ( *v22 != 0 );
        v18 = v30;
      }
    }
  }
  sub_10153BE0(a1);
  return 1;
}
