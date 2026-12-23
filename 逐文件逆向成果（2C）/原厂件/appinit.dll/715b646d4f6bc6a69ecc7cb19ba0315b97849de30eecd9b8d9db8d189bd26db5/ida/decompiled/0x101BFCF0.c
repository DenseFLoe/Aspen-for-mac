unsigned int __cdecl sub_101BFCF0(int a1, unsigned int a2)
{
  int v3; // esi
  unsigned int result; // eax
  int v5; // ecx
  unsigned int v6; // eax

  v3 = 8;
  result = 0;
  do
  {
    v5 = *(unsigned __int8 *)(v3 + a1 + 7);
    --v3;
    v6 = (unsigned __int8)a2 + v5 + result;
    *(_BYTE *)(v3 + a1 + 8) = v6;
    result = v6 >> 8;
    a2 >>= 8;
  }
  while ( v3 != 0 && (a2 != 0 || result != 0) );
  return result;
}
