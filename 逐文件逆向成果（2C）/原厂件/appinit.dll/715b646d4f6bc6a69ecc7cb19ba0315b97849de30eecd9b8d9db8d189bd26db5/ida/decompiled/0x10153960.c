int __cdecl sub_10153960(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // eax

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  result = a1[4] & 1;
  a1[4] = a3 | result | a2[4] & 0xFFFFFFFE | 2;
  return result;
}
