int __cdecl sub_1004BF8F(int a1, int a2, int a3)
{
  int v3; // ecx
  int *v4; // edx
  int v5; // edx
  int v6; // eax
  int v7; // edx
  _DWORD *v8; // eax

  v3 = 0;
  v4 = (int *)*(&dword_1054F360 + a1);
  if ( v4 == nullptr )
    return 0;
  v5 = *v4;
  if ( v5 == 0 || a2 > 256 || a3 >= *(_DWORD *)(104 * a2 + v5 + 32) )
    return 0;
  v6 = *(_DWORD *)(*(_DWORD *)(104 * a2 + v5 + 100) + 80 * a3 + 76);
  v7 = 1;
  v8 = (_DWORD *)(v6 + 104);
  do
  {
    if ( *v8 == -1 )
      break;
    v3 += v8[3];
    ++v7;
    v8 += 26;
  }
  while ( v7 < 257 );
  return v3;
}
