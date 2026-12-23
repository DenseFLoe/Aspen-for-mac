int __cdecl sub_1004C212(unsigned int a1)
{
  int result; // eax
  int *v2; // ecx
  int v3; // edx
  int v4; // ecx
  _DWORD *v5; // edx

  result = 0;
  if ( a1 > 0x7CF )
    return 0;
  v2 = (int *)*(&dword_1054F360 + a1);
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  if ( *v2 == 0 )
    return 0;
  v4 = v2[1] - 1;
  if ( v4 >= 1 )
  {
    v5 = (_DWORD *)(v3 + 116);
    do
    {
      result += *v5;
      v5 += 26;
      --v4;
    }
    while ( v4 != 0 );
  }
  return result;
}
