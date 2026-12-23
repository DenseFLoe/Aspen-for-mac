int __cdecl sub_10158790(
        _DWORD *a1,
        _DWORD *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        int *a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11)
{
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // edi
  int v17; // ebx
  int v18; // eax
  int v19; // ebp
  int v21; // [esp+10h] [ebp-14h] BYREF
  int v22; // [esp+14h] [ebp-10h] BYREF
  int v23; // [esp+18h] [ebp-Ch] BYREF
  int v24; // [esp+1Ch] [ebp-8h] BYREF
  int v25; // [esp+20h] [ebp-4h]

  v11 = *a6;
  v12 = a11;
  v21 = v11;
  v25 = v11;
  if ( a11 != 0 && *(_BYTE *)a11 != 0 )
  {
    v13 = *(_DWORD *)(a11 + 16);
    v14 = *(_DWORD *)(a11 + 20) + v11;
    v15 = *(_DWORD *)(a11 + 8);
    v16 = *(_DWORD *)(a11 + 12);
    v17 = *(_DWORD *)(a11 + 4);
    v22 = v15;
    LOBYTE(a11) = v13;
    v23 = v13;
    v24 = v16;
    v21 = v14;
  }
  else
  {
    v18 = sub_1015D810(&v21, &v22, &v24, &v23, a7);
    v15 = v22;
    v16 = v24;
    v14 = v21;
    v17 = v18;
    v13 = v23;
    a11 = v23;
    if ( v12 != 0 )
    {
      v19 = v21 - v25;
      *(_DWORD *)(v12 + 4) = v17;
      *(_DWORD *)(v12 + 8) = v15;
      *(_DWORD *)(v12 + 16) = v13;
      *(_DWORD *)(v12 + 12) = v16;
      *(_DWORD *)(v12 + 20) = v19;
      *(_BYTE *)v12 = 1;
      if ( (v17 & 0x81) == 0 )
      {
        if ( v15 + v19 > a7 )
        {
          sub_100F7360(13, 104, 155, (int)"crypto\\asn1\\tasn_dec.c", 1110);
          *(_BYTE *)v12 = 0;
          return 0;
        }
        v13 = a11;
      }
    }
  }
  if ( (v17 & 0x80u) != 0 )
  {
    sub_100F7360(13, 104, 102, (int)"crypto\\asn1\\tasn_dec.c", 1118);
    if ( v12 != 0 )
      *(_BYTE *)v12 = 0;
    return 0;
  }
  if ( a8 < 0 )
    goto LABEL_18;
  if ( a8 == v16 && a9 == v13 )
  {
    if ( v12 != 0 )
      *(_BYTE *)v12 = 0;
LABEL_18:
    if ( (v17 & 1) != 0 )
      v15 = a7 + v25 - v14;
    if ( a4 != nullptr )
      *a4 = v17 & 1;
    if ( a5 != nullptr )
      *a5 = v17 & 0x20;
    if ( a1 != nullptr )
      *a1 = v15;
    if ( a3 != nullptr )
      *a3 = a11;
    if ( a2 != nullptr )
      *a2 = v16;
    *a6 = v14;
    return 1;
  }
  if ( a10 != 0 )
    return -1;
  if ( v12 != 0 )
    *(_BYTE *)v12 = 0;
  sub_100F7360(13, 104, 168, (int)"crypto\\asn1\\tasn_dec.c", 1130);
  return 0;
}
