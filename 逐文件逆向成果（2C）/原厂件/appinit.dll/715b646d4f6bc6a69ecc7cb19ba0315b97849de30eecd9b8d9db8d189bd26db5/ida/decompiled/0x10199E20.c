int __cdecl sub_10199E20(_DWORD *a1, int a2, int a3)
{
  int v3; // edi
  int i; // edx
  int v5; // ecx
  int v6; // eax
  int result; // eax

  sub_1017BA90((int)a1, a2, a3);
  v3 = a1[15] >> 28;
  a1[8] += v3;
  for ( i = 15; i != 0; a1[i + 1] = v6 + v5 )
  {
    v5 = a1[i - 1] >> 28;
    v6 = a1[i--] & 0xFFFFFFF;
  }
  result = v3 + (*a1 & 0xFFFFFFF);
  *a1 = result;
  return result;
}
