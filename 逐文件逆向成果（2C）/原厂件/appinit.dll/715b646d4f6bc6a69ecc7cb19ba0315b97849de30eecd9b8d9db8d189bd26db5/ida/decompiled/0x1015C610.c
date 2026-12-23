int __cdecl sub_1015C610(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ecx
  int v4; // esi
  _DWORD *v5; // edi

  if ( a2 == 0 )
    return -1;
  v3 = 0;
  v4 = a1[1] - 1;
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)(*a1 + 4 * v4);
    do
    {
      --v4;
      v3 = __PAIR64__(v3, *v5--) % a2;
    }
    while ( v4 >= 0 );
  }
  return v3;
}
