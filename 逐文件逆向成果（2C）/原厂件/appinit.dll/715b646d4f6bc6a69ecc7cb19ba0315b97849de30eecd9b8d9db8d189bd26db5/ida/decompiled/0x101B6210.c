int *__cdecl sub_101B6210(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        unsigned __int8 *a7,
        int *a8,
        int a9)
{
  int *result; // eax
  int v10; // ebp
  int v11; // esi
  unsigned __int8 *v12; // ecx
  unsigned __int8 *v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned __int8 *v17; // ebx
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  __int16 v21; // ecx^2
  unsigned __int8 v22; // ah
  __int16 v23; // ecx^2
  unsigned int v24; // eax
  unsigned __int8 v25; // al
  int v26; // esi
  unsigned __int8 *v27; // edx
  unsigned __int8 *v28; // eax
  int v29; // ecx
  int v30; // eax
  unsigned __int8 *v31; // ebx
  int v32; // edx
  int v33; // ecx
  int v34; // eax
  __int16 v35; // ecx^2
  unsigned __int8 v36; // ah
  __int16 v37; // ecx^2
  unsigned int v38; // eax
  unsigned __int8 v39; // cl
  unsigned __int8 v40; // al
  int v41; // [esp+10h] [ebp-8h] BYREF
  unsigned int v42; // [esp+14h] [ebp-4h]
  unsigned __int8 *v43; // [esp+24h] [ebp+Ch]
  unsigned __int8 *v44; // [esp+24h] [ebp+Ch]
  _BYTE *v45; // [esp+3Ch] [ebp+24h]

  result = a8;
  v10 = a3;
  v11 = *a8;
  if ( a9 == 0 )
  {
    if ( a3 != 0 )
    {
      v27 = a7;
      v45 = a2;
      v28 = a1;
      v44 = a1;
      do
      {
        --v10;
        if ( v11 == 0 )
        {
          v29 = *v27;
          v30 = v27[1];
          v31 = v27 + 1;
          v32 = v27[4];
          v33 = (v31[2] << 24) | (v31[1] << 16) | (v30 << 8) | v29;
          v34 = v31[4];
          v41 = v33;
          v42 = (v34 << 8) | v32 | (*(unsigned __int16 *)(v31 + 5) << 16);
          sub_101B4D80(&v41, a4, a5, a6);
          v35 = HIWORD(v41);
          v27 = a7;
          v36 = BYTE1(v41);
          *a7 = v41;
          *v31 = v36;
          *(_WORD *)(v31 + 1) = v35;
          v37 = HIWORD(v42);
          v38 = v42 >> 8;
          v31[3] = v42;
          v31[4] = v38;
          *(_WORD *)(v31 + 5) = v37;
          v28 = v44;
        }
        v39 = *v28;
        v44 = v28 + 1;
        v40 = v27[v11];
        v27[v11] = v39;
        *v45 = v40 ^ v39;
        v11 = ((_BYTE)v11 + 1) & 7;
        ++v45;
        v28 = v44;
      }
      while ( v10 != 0 );
      result = a8;
    }
  }
  else if ( a3 != 0 )
  {
    v12 = a2;
    v13 = a7;
    v14 = a1 - a2;
    v43 = a2;
    do
    {
      --v10;
      if ( v11 == 0 )
      {
        v15 = *v13;
        v16 = v13[1];
        v17 = v13 + 1;
        v18 = v13[4];
        v19 = (v17[2] << 24) | (v17[1] << 16) | (v16 << 8) | v15;
        v20 = v17[4];
        v41 = v19;
        v42 = (v20 << 8) | v18 | (*(unsigned __int16 *)(v17 + 5) << 16);
        sub_101B4D80(&v41, a4, a5, a6);
        v21 = HIWORD(v41);
        v13 = a7;
        v22 = BYTE1(v41);
        *a7 = v41;
        *v17 = v22;
        *(_WORD *)(v17 + 1) = v21;
        v23 = HIWORD(v42);
        v24 = v42 >> 8;
        v17[3] = v42;
        v17[4] = v24;
        *(_WORD *)(v17 + 5) = v23;
        v14 = a1 - a2;
        v12 = v43;
      }
      v25 = v13[v11] ^ v12[v14];
      v26 = v11 + 1;
      *v12 = v25;
      v13[v26 - 1] = v25;
      v14 = a1 - a2;
      ++v12;
      v11 = v26 & 7;
      v43 = v12;
    }
    while ( v10 != 0 );
    *a8 = v11;
    return a8;
  }
  *result = v11;
  return result;
}
