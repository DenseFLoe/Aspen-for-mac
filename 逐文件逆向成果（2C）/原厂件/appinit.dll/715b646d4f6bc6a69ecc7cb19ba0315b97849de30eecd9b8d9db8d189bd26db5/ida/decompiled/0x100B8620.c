unsigned int __stdcall sub_100B8620(unsigned int *a1, _DWORD *a2)
{
  unsigned int v2; // ecx
  unsigned int result; // eax
  int v5; // esi
  int v6; // edx
  int v7; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+20h] [ebp+8h]

  v2 = *a1;
  result = a1[1];
  v7 = a2[2];
  v8 = a2[3];
  v5 = 32;
  v6 = -957401312;
  do
  {
    --v5;
    result -= (v6 + v2) ^ (v7 + 16 * v2) ^ (v8 + (v2 >> 5));
    v2 -= (v6 + result) ^ (a2[1] + (result >> 5)) ^ (*a2 + 16 * result);
    v6 += 1640531527;
  }
  while ( v5 != 0 );
  *a1 = v2;
  a1[1] = result;
  return result;
}
