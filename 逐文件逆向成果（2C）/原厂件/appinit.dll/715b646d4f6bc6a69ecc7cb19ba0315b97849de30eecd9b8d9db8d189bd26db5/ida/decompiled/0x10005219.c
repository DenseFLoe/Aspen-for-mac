int __cdecl sub_10005219(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int i; // esi

  v4 = a2;
  for ( i = 0; v4 <= a3; ++v4 )
  {
    *(_BYTE *)(i + a4) = BYTE1(*(_DWORD *)(a1 + 4 * v4));
    *(_BYTE *)(i + a4 + 1) = *(_BYTE *)(a1 + 4 * v4);
    i += 2;
  }
  do
  {
    *(_BYTE *)(i + a4) = 0;
    --i;
  }
  while ( i > 0 && isspace(*(char *)(i + a4)) != 0 );
  return a4;
}
