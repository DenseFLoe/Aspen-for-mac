int __cdecl sub_1005EA33(int a1, int a2)
{
  int v2; // esi
  int i; // edi
  int v5; // eax
  int v6; // edi
  int v7; // ebx
  int v8; // ebp
  int v9; // esi
  _DWORD v10[7]; // [esp+8h] [ebp-1Ch]

  v2 = a2;
  if ( a2 == 0 )
    return 34;
  for ( i = 0; i < *(_DWORD *)(a2 + 3556); ++i )
  {
    v5 = sub_1006052C(*(_DWORD *)(a2 + 4));
    v10[i] = sub_10064A12(a1, v5);
  }
  v6 = 0;
  if ( *(int *)(a2 + 3556) > 0 )
  {
    v7 = 0;
    do
    {
      v8 = 0;
      if ( (int)v10[v6] > 0 )
      {
        v9 = v7 + v2 + 3560;
        do
          *(_BYTE *)(v9 + v8++) = sub_10064A12(a1, 8);
        while ( v8 < v10[v6] );
        v2 = a2;
      }
      ++v6;
      *(_BYTE *)(v7 + v8 + v2 + 3560) = 0;
      v7 += 17;
    }
    while ( v6 < *(_DWORD *)(v2 + 3556) );
  }
  return 0;
}
