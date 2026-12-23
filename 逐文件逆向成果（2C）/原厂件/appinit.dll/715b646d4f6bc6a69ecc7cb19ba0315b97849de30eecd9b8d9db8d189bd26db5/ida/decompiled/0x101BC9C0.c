int *__cdecl sub_101BC9C0(int a1, _BYTE *a2, int *a3, _DWORD *a4, int a5, int *a6)
{
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  int *result; // eax
  int v12; // esi
  _BYTE *v13; // edi
  int v14; // ecx
  int v15; // ebp
  bool v16; // zf
  _BYTE *v17; // ebp
  int v18; // [esp+10h] [ebp-14h]
  char v19; // [esp+14h] [ebp-10h]
  char v20; // [esp+15h] [ebp-Fh]
  char v21; // [esp+16h] [ebp-Eh]
  char v22; // [esp+17h] [ebp-Dh]
  _BYTE *v23; // [esp+18h] [ebp-Ch]
  unsigned int v24; // [esp+1Ch] [ebp-8h] BYREF
  int v25; // [esp+20h] [ebp-4h]
  int v26; // [esp+28h] [ebp+4h]
  int *v27; // [esp+30h] [ebp+Ch]

  v6 = _byteswap_ulong(*(_DWORD *)a5);
  v7 = *(unsigned __int8 *)(a5 + 7);
  v18 = (*(unsigned __int8 *)(a5 + 5) << 16) | (*(unsigned __int8 *)(a5 + 4) << 24);
  v8 = v18;
  v9 = v7 | (*(unsigned __int8 *)(a5 + 6) << 8);
  LOBYTE(v18) = HIBYTE(v6);
  BYTE1(v18) = BYTE2(v6);
  v10 = v9 | v8;
  BYTE2(v18) = BYTE1(v6);
  v19 = HIBYTE(v10);
  v20 = BYTE2(v10);
  v21 = BYTE1(v10);
  result = a3;
  v12 = *a6;
  v23 = (_BYTE *)(a5 + 1);
  v24 = v6;
  v25 = v10;
  HIBYTE(v18) = v6;
  v22 = v10;
  if ( a3 != nullptr )
  {
    v13 = a2;
    v14 = a1 - (_DWORD)a2;
    v26 = a1 - (_DWORD)a2;
    v15 = 0;
    do
    {
      v27 = (int *)((char *)result - 1);
      if ( v12 == 0 )
      {
        sub_101BC330((int *)&v24, a4);
        v6 = v24;
        v10 = v25;
        v14 = v26;
        LOBYTE(v18) = HIBYTE(v24);
        BYTE1(v18) = BYTE2(v24);
        BYTE2(v18) = BYTE1(v24);
        v19 = HIBYTE(v25);
        v20 = BYTE2(v25);
        HIBYTE(v18) = v24;
        v21 = BYTE1(v25);
        v22 = v25;
        ++v15;
      }
      *v13 = *((_BYTE *)&v18 + v12) ^ v13[v14];
      result = v27;
      ++v13;
      v12 = ((_BYTE)v12 + 1) & 7;
    }
    while ( v27 != nullptr );
    v16 = v15 == 0;
    v17 = v23;
    if ( !v16 )
    {
      *(_BYTE *)a5 = HIBYTE(v6);
      *v17 = BYTE2(v6);
      v17[1] = BYTE1(v6);
      v17[2] = v6;
      v17[3] = HIBYTE(v10);
      v17[4] = BYTE2(v10);
      v17[5] = BYTE1(v10);
      v17[6] = v10;
    }
    *a6 = v12;
    return a6;
  }
  else
  {
    *a6 = v12;
  }
  return result;
}
