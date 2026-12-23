int __cdecl sub_1018A450(int a1, int a2, int a3, unsigned __int8 a4)
{
  int v4; // edx
  int result; // eax
  int v6; // esi
  int i; // edi
  int v8; // ecx
  unsigned int v9; // eax

  v4 = a3;
  result = a4 & 1;
  v6 = a3 + a1;
  for ( i = a3 + a2; v4 != 0; --v4 )
  {
    v8 = *(unsigned __int8 *)--i;
    v9 = (a4 ^ v8) + result;
    *(_BYTE *)--v6 = v9;
    result = v9 >> 8;
  }
  return result;
}
