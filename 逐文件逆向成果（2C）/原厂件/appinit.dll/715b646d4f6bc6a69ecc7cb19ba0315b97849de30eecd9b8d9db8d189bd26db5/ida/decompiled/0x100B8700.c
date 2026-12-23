unsigned int __stdcall sub_100B8700(unsigned int *a1, int *a2)
{
  unsigned int result; // eax
  unsigned int v3; // ecx
  int v5; // edx
  int i; // esi
  int v7; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+20h] [ebp+8h]

  result = *a1;
  v3 = a1[1];
  v7 = a2[1];
  v8 = *a2;
  v5 = 0;
  for ( i = 32; i != 0; --i )
  {
    v5 -= 1640531527;
    result += (v5 + v3) ^ (v7 + (v3 >> 5)) ^ (v8 + 16 * v3);
    v3 += (v5 + result) ^ (a2[2] + 16 * result) ^ (a2[3] + (result >> 5));
  }
  *a1 = result;
  a1[1] = v3;
  return result;
}
