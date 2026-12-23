int __cdecl sub_1004B87C(int a1)
{
  int v1; // edx
  int *v2; // ecx
  int v3; // eax
  int v4; // ecx
  _DWORD *v5; // eax

  v1 = 0;
  v2 = (int *)*(&dword_1054F360 + a1);
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  if ( *v2 == 0 )
    return 0;
  v4 = v2[1] - 1;
  if ( v4 >= 1 )
  {
    v5 = (_DWORD *)(v3 + 112);
    do
    {
      v1 += *v5;
      v5 += 26;
      --v4;
    }
    while ( v4 != 0 );
  }
  return v1;
}
