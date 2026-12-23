int __cdecl sub_101BD280(int a1)
{
  int v1; // edx
  int result; // eax
  int v3; // ecx
  unsigned int v4; // eax

  v1 = 16;
  result = 1;
  do
  {
    v3 = *(unsigned __int8 *)(v1 + a1 - 1);
    --v1;
    v4 = v3 + result;
    *(_BYTE *)(v1 + a1) = v4;
    result = v4 >> 8;
  }
  while ( v1 != 0 );
  return result;
}
