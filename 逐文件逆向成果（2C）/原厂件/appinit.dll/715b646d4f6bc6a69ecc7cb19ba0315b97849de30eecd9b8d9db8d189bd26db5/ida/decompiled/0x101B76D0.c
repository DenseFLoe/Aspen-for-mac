int __cdecl sub_101B76D0(int a1)
{
  int v1; // esi
  int result; // eax
  int v3; // edi
  int v4; // ecx
  int i; // ebp
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // edx

  v1 = a1;
  if ( a1 == 0 )
    return 0;
  v3 = 65537;
  v4 = 1;
  for ( i = 0; ; i = v9 )
  {
    v6 = v3 % v1;
    v7 = v3 - v3 % v1;
    if ( v6 == 0 )
      break;
    v8 = v4 * (v7 / v1);
    v9 = v4;
    v3 = v1;
    v1 = v6;
    v4 = i - v8;
  }
  result = v4 + 65537;
  if ( v4 >= 0 )
    return v4;
  return result;
}
