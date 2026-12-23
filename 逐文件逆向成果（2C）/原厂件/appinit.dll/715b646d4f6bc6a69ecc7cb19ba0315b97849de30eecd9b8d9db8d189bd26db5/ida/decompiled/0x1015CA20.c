int __cdecl sub_1015CA20(int *a1, int *a2)
{
  int result; // eax
  int v3; // ecx
  int *v4; // ebx
  int v5; // esi
  int v6; // ebp
  unsigned int v7; // eax
  int v8; // edx
  int v9; // esi
  int v10; // edi
  unsigned int v11; // eax
  int *v12; // edx
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // [esp+4h] [ebp-8h]
  int v16; // [esp+8h] [ebp-4h]

  if ( sub_101535C0((int)a2) )
  {
    sub_101538B0((int)a1, 0);
    return 1;
  }
  v3 = *a2;
  v4 = a1;
  v5 = a2[1];
  v15 = *a2;
  v6 = v5 - (*(_DWORD *)(*a2 + 4 * v5 - 4) == 1);
  if ( a2 != a1 )
  {
    result = (int)sub_10153D90((int)a1, v6);
    if ( result == 0 )
      return result;
    v3 = v15;
    a1[3] = a2[3];
  }
  v7 = *(_DWORD *)(v3 + 4 * v5 - 4);
  v8 = *a1;
  v9 = v5 - 1;
  v10 = v7 << 31;
  v11 = v7 >> 1;
  v16 = *a1;
  if ( v11 != 0 )
    *(_DWORD *)(v8 + 4 * v9) = v11;
  if ( v9 > 0 )
  {
    v12 = (int *)(v8 + 4 * v9);
    do
    {
      v13 = *(int *)((char *)v12-- + v15 - v16 - 4);
      v14 = v10 | (v13 >> 1);
      --v9;
      v10 = v13 << 31;
      *v12 = v14;
    }
    while ( v9 > 0 );
    v4 = a1;
  }
  v4[1] = v6;
  if ( v6 == 0 )
    v4[3] = 0;
  return 1;
}
