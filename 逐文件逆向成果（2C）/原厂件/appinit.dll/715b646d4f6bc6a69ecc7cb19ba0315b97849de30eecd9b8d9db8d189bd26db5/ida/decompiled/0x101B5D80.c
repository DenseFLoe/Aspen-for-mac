int *__cdecl sub_101B5D80(unsigned __int8 *a1, _BYTE *a2, int a3, _DWORD *a4, unsigned __int8 *a5, int *a6, int a7)
{
  int *result; // eax
  int v8; // ebp
  int v9; // esi
  unsigned __int8 *v10; // ecx
  unsigned __int8 *v11; // edx
  int v12; // eax
  int v13; // ecx
  unsigned __int8 *v14; // ebx
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  __int16 v19; // ecx^2
  unsigned __int8 v20; // ah
  __int16 v21; // ecx^2
  unsigned int v22; // eax
  unsigned __int8 v23; // al
  int v24; // esi
  unsigned __int8 *v25; // edx
  unsigned __int8 *v26; // eax
  int v27; // ecx
  unsigned __int8 *v28; // ebx
  int v29; // eax
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  __int16 v33; // ecx^2
  unsigned __int8 v34; // ah
  __int16 v35; // ecx^2
  unsigned int v36; // eax
  unsigned __int8 v37; // cl
  unsigned __int8 v38; // al
  int v39; // [esp+10h] [ebp-8h] BYREF
  unsigned int v40; // [esp+14h] [ebp-4h]
  unsigned __int8 *v41; // [esp+24h] [ebp+Ch]
  unsigned __int8 *v42; // [esp+24h] [ebp+Ch]
  _BYTE *v43; // [esp+34h] [ebp+1Ch]

  result = a6;
  v8 = a3;
  v9 = *a6;
  if ( a7 == 0 )
  {
    if ( a3 != 0 )
    {
      v25 = a5;
      v43 = a2;
      v26 = a1;
      v42 = a1;
      do
      {
        --v8;
        if ( v9 == 0 )
        {
          v27 = *v25;
          v28 = v25 + 1;
          v29 = v25[1] << 8;
          v30 = v25[4];
          v31 = (v28[2] << 24) | (v28[1] << 16) | v29 | v27;
          v32 = v28[4];
          v39 = v31;
          v40 = (v32 << 8) | v30 | (*(unsigned __int16 *)(v28 + 5) << 16);
          sub_101B2DF0(&v39, a4, 1);
          v33 = HIWORD(v39);
          v25 = a5;
          v34 = BYTE1(v39);
          *a5 = v39;
          *v28 = v34;
          *(_WORD *)(v28 + 1) = v33;
          v35 = HIWORD(v40);
          v36 = v40 >> 8;
          v28[3] = v40;
          v28[4] = v36;
          *(_WORD *)(v28 + 5) = v35;
          v26 = v42;
        }
        v37 = *v26;
        v42 = v26 + 1;
        v38 = v25[v9];
        v25[v9] = v37;
        *v43 = v38 ^ v37;
        v9 = ((_BYTE)v9 + 1) & 7;
        ++v43;
        v26 = v42;
      }
      while ( v8 != 0 );
      result = a6;
    }
  }
  else if ( a3 != 0 )
  {
    v10 = a2;
    v11 = a5;
    v12 = a1 - a2;
    v41 = a2;
    do
    {
      --v8;
      if ( v9 == 0 )
      {
        v13 = *v11;
        v14 = v11 + 1;
        v15 = v11[1] << 8;
        v16 = v11[4];
        v17 = (v14[2] << 24) | (v14[1] << 16) | v15 | v13;
        v18 = v14[4];
        v39 = v17;
        v40 = (v18 << 8) | v16 | (*(unsigned __int16 *)(v14 + 5) << 16);
        sub_101B2DF0(&v39, a4, 1);
        v19 = HIWORD(v39);
        v11 = a5;
        v20 = BYTE1(v39);
        *a5 = v39;
        *v14 = v20;
        *(_WORD *)(v14 + 1) = v19;
        v21 = HIWORD(v40);
        v22 = v40 >> 8;
        v14[3] = v40;
        v14[4] = v22;
        *(_WORD *)(v14 + 5) = v21;
        v12 = a1 - a2;
        v10 = v41;
      }
      v23 = v11[v9] ^ v10[v12];
      v24 = v9 + 1;
      *v10 = v23;
      v11[v24 - 1] = v23;
      v12 = a1 - a2;
      ++v10;
      v9 = v24 & 7;
      v41 = v10;
    }
    while ( v8 != 0 );
    *a6 = v9;
    return a6;
  }
  *result = v9;
  return result;
}
