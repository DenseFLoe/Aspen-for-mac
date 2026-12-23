int __cdecl sub_10067888(int a1, int a2, _DWORD *a3, int a4)
{
  int v4; // edx
  _DWORD *v5; // ecx

  v4 = 0;
  if ( a1 == 0 )
    return -2;
  v5 = a3;
  if ( a3 == nullptr || a2 > a4 )
    return -2;
  if ( a2 > 0 )
  {
    do
    {
      *v5 <<= 8;
      *v5 += *(unsigned __int8 *)(v4 + a1);
      if ( ++v4 % 4 == 0 )
        ++v5;
    }
    while ( v4 < a2 );
  }
  return 0;
}
