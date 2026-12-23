int __cdecl sub_100A9C6E(int a1, int a2)
{
  int v2; // ebx
  int v3; // esi
  int result; // eax
  int v5; // edi

  v2 = a1;
  v3 = 0;
  result = 0;
  if ( a1 == 0 )
    return -2;
  v5 = a2;
  if ( a2 == 0 )
    return 0;
  if ( a2 > 0 )
  {
    do
    {
      if ( result != 0 )
        break;
      result = sub_100A9BD8((_BYTE *)&a1 + 3);
      *(_BYTE *)(v3 + v2) = HIBYTE(a1);
      ++v3;
    }
    while ( v3 < v5 );
  }
  return result;
}
