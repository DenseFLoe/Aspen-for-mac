int __cdecl sub_101DE320(int *a1, int a2)
{
  int v3; // esi
  int *v4; // edi
  int v5; // ebp
  int v6; // ebx
  int v7; // eax
  int v9; // [esp+Ch] [ebp+4h]

  if ( a1 == nullptr )
    return 0;
  v3 = a2;
  if ( sub_10147B80(*a1) <= a2 || a2 < 0 )
    return 0;
  v4 = (int *)*a1;
  v9 = sub_10147950((int *)*a1, a2);
  v5 = sub_10147B80((int)v4);
  a1[1] = 1;
  if ( a2 != v5 )
  {
    if ( a2 != 0 )
      v6 = *(_DWORD *)(sub_10147D40(v4, a2 - 1) + 8);
    else
      v6 = *(_DWORD *)(v9 + 8) - 1;
    if ( v6 + 1 < *(_DWORD *)(sub_10147D40(v4, a2) + 8) && a2 < v5 )
    {
      do
      {
        v7 = sub_10147D40(v4, v3);
        --*(_DWORD *)(v7 + 8);
        ++v3;
      }
      while ( v3 < v5 );
    }
  }
  return v9;
}
