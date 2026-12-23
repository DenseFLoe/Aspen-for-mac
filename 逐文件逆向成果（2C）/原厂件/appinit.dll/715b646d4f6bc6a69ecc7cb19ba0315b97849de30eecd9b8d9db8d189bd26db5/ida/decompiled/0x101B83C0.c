int *__cdecl sub_101B83C0(unsigned __int8 *a1, _BYTE *a2, int a3, _DWORD *a4, unsigned __int8 *a5, int *a6, int a7)
{
  int *result; // eax
  int v8; // ebp
  int v9; // esi
  unsigned __int8 *v10; // ecx
  unsigned __int8 *v11; // edx
  int v12; // eax
  int v13; // ecx
  _BYTE *v14; // ebx
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // ecx
  unsigned __int8 v21; // al
  int v22; // esi
  unsigned __int8 *v23; // edx
  unsigned __int8 *v24; // eax
  int v25; // ecx
  _BYTE *v26; // ebx
  int v27; // eax
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // ecx
  int v32; // ecx
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // al
  unsigned int v35; // [esp+10h] [ebp-8h] BYREF
  int v36; // [esp+14h] [ebp-4h]
  unsigned __int8 *v37; // [esp+24h] [ebp+Ch]
  unsigned __int8 *v38; // [esp+24h] [ebp+Ch]
  _BYTE *v39; // [esp+34h] [ebp+1Ch]

  result = a6;
  v8 = a3;
  v9 = *a6;
  if ( a7 == 0 )
  {
    if ( a3 != 0 )
    {
      v23 = a5;
      v39 = a2;
      v24 = a1;
      v38 = a1;
      do
      {
        --v8;
        if ( v9 == 0 )
        {
          v25 = *v23;
          v26 = v23 + 1;
          v27 = v23[1] << 16;
          v28 = v23[4];
          v29 = (unsigned __int8)v26[2] | ((unsigned __int8)v26[1] << 8) | v27 | (v25 << 24);
          v30 = (unsigned __int8)v26[4];
          v35 = v29;
          v36 = (v30 << 16) | (v28 << 24) | (unsigned __int8)v26[6] | ((unsigned __int8)v26[5] << 8);
          sub_101B7C10(&v35, a4);
          v31 = v35;
          v23 = a5;
          *a5 = HIBYTE(v35);
          *v26 = BYTE2(v31);
          v26[1] = BYTE1(v31);
          v26[2] = v31;
          v32 = v36;
          v26[3] = HIBYTE(v36);
          v26[4] = BYTE2(v32);
          v26[5] = BYTE1(v32);
          v24 = v38;
          v26[6] = v32;
        }
        v33 = *v24;
        v38 = v24 + 1;
        v34 = v23[v9];
        v23[v9] = v33;
        *v39 = v34 ^ v33;
        v9 = ((_BYTE)v9 + 1) & 7;
        ++v39;
        v24 = v38;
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
    v37 = a2;
    do
    {
      --v8;
      if ( v9 == 0 )
      {
        v13 = *v11;
        v14 = v11 + 1;
        v15 = v11[1] << 16;
        v16 = v11[4];
        v17 = (unsigned __int8)v14[2] | ((unsigned __int8)v14[1] << 8) | v15 | (v13 << 24);
        v18 = (unsigned __int8)v14[4];
        v35 = v17;
        v36 = (v18 << 16) | (v16 << 24) | (unsigned __int8)v14[6] | ((unsigned __int8)v14[5] << 8);
        sub_101B7C10(&v35, a4);
        v19 = v35;
        v11 = a5;
        *a5 = HIBYTE(v35);
        *v14 = BYTE2(v19);
        v14[1] = BYTE1(v19);
        v14[2] = v19;
        v20 = v36;
        v14[3] = HIBYTE(v36);
        v14[4] = BYTE2(v20);
        v14[5] = BYTE1(v20);
        v12 = a1 - a2;
        v14[6] = v20;
        v10 = v37;
      }
      v21 = v11[v9] ^ v10[v12];
      v22 = v9 + 1;
      *v10 = v21;
      v11[v22 - 1] = v21;
      v12 = a1 - a2;
      ++v10;
      v9 = v22 & 7;
      v37 = v10;
    }
    while ( v8 != 0 );
    *a6 = v9;
    return a6;
  }
  *result = v9;
  return result;
}
