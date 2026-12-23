_DWORD *__cdecl sub_1017BD20(_DWORD *a1)
{
  _DWORD *result; // eax
  int v2; // edi
  int i; // esi
  int v4; // edx

  result = a1;
  v2 = a1[15] >> 28;
  a1[8] += v2;
  for ( i = 15; i != 0; a1[i + 1] = v4 )
  {
    v4 = (a1[i] & 0xFFFFFFF) + (a1[i - 1] >> 28);
    --i;
  }
  *a1 = v2 + (*a1 & 0xFFFFFFF);
  return result;
}
