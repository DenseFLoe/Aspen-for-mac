int __cdecl sub_101858F0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // esi
  unsigned int v5; // edi
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  int v9; // ecx
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // eax
  int v14; // ebp
  unsigned int v15; // ebx
  unsigned int v16; // ebp
  _DWORD *v17; // eax
  int i; // [esp+8h] [ebp-94h]
  _DWORD *v19; // [esp+Ch] [ebp-90h]
  int v20; // [esp+Ch] [ebp-90h]
  _DWORD *v21; // [esp+10h] [ebp-8Ch]
  unsigned int v22; // [esp+14h] [ebp-88h]
  int v23; // [esp+18h] [ebp-84h]
  _BYTE Block[128]; // [esp+1Ch] [ebp-80h] BYREF

  v4 = Block;
  v22 = a4[1];
  v5 = v22;
  if ( sub_10153D90((int)a1, v22) == nullptr )
    return 0;
  if ( v22 > 0x20 )
  {
    v4 = sub_100F45E0(4 * v22);
    if ( v4 == nullptr )
      return 0;
  }
  v7 = v4;
  if ( *a2 != 0 )
    v7 = (_DWORD *)*a2;
  v21 = v7;
  v8 = v4;
  if ( *a3 != 0 )
    v8 = (_DWORD *)*a3;
  v19 = v8;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v23 = 0;
  for ( i = 0; v10 < v22; i += (v10 - a3[2]) >> 31 )
  {
    v12 = v11 + (v21[v9] & -((v10 - a2[1]) >> 31));
    v13 = v12 + (v19[i] & -((v10 - a3[1]) >> 31));
    v5 = v22;
    v4[v10++] = v13;
    v11 = (v12 < v11) + (v13 < v12);
    v9 = ((v10 - a2[2]) >> 31) + v23;
    v23 = v9;
  }
  v14 = *a1;
  v15 = v11 - sub_1018CB70(*a1, v4, *a4, v5);
  if ( v5 != 0 )
  {
    v20 = v14 - (_DWORD)v4;
    v16 = v5;
    v17 = v4;
    do
    {
      *(_DWORD *)((char *)v17 + v20) = ~v15 & *(_DWORD *)((char *)v17 + v20) | v15 & *v17;
      *v17++ = 0;
      --v16;
    }
    while ( v16 != 0 );
    v5 = v22;
  }
  a1[1] = v5;
  a1[3] = 0;
  if ( v4 != (_DWORD *)Block )
    sub_100F4610(v4);
  return 1;
}
