int __cdecl sub_10186FF0(_DWORD *a1, int a2, int a3, int a4, char a5)
{
  int v5; // edi
  int v6; // ecx
  _DWORD *v7; // esi

  v5 = a2;
  if ( a2 > a1[1] )
    v5 = a1[1];
  v6 = 0;
  if ( v5 > 0 )
  {
    v7 = (_DWORD *)(a3 + 4 * a4);
    do
    {
      ++v6;
      *v7 = *(_DWORD *)(*a1 + 4 * v6 - 4);
      v7 += 1 << a5;
    }
    while ( v6 < v5 );
  }
  return 1;
}
