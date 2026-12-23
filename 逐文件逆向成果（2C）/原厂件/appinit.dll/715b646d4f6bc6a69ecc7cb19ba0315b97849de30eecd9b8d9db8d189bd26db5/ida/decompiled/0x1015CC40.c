int __cdecl sub_1015CC40(int a1, _DWORD *a2, int a3)
{
  int v3; // ebp
  int v4; // esi
  int result; // eax
  char v6; // bl
  int v7; // ecx
  int *v8; // edx
  int v9; // ebp
  int v10; // edi
  unsigned int v11; // esi
  unsigned int *v12; // ebp
  unsigned int v13; // edx
  int v14; // eax
  int v15; // [esp+10h] [ebp-14h]
  unsigned int *v16; // [esp+14h] [ebp-10h]
  unsigned int v17; // [esp+18h] [ebp-Ch]
  int v18; // [esp+1Ch] [ebp-8h]
  int v19; // [esp+20h] [ebp-4h]
  char v20; // [esp+30h] [ebp+Ch]

  v3 = a2[1];
  v4 = a3 / 32;
  if ( a3 / 32 >= v3 )
  {
    sub_101538B0(a1, 0);
    return 1;
  }
  v6 = a3 & 0x1F;
  v7 = -(a3 & 0x1F) & 0x1F;
  v17 = ((unsigned int)-v7 >> 8) | -v7;
  v8 = (int *)a1;
  v9 = v3 - v4;
  v20 = v7;
  v19 = v9;
  if ( (_DWORD *)a1 != a2 )
  {
    result = (int)sub_10153D90(a1, v9);
    if ( result == 0 )
      return result;
    LOBYTE(v7) = v20;
    v8 = (int *)a1;
  }
  v15 = *v8;
  v10 = 0;
  v16 = (unsigned int *)(*a2 + 4 * v4);
  v11 = *v16;
  v18 = v9 - 1;
  if ( v9 - 1 > 0 )
  {
    v12 = v16 + 1;
    do
    {
      v13 = *v12;
      ++v10;
      *(_DWORD *)(v15 + 4 * v10 - 4) = (v11 >> v6) | v17 & (*v12 << v7);
      LOBYTE(v7) = v20;
      v11 = v13;
      ++v12;
    }
    while ( v10 < v18 );
    v9 = v19;
    v8 = (int *)a1;
  }
  *(_DWORD *)(v15 + 4 * v10) = v11 >> v6;
  v14 = a2[3];
  v8[1] = v9;
  v8[3] = v14;
  return 1;
}
