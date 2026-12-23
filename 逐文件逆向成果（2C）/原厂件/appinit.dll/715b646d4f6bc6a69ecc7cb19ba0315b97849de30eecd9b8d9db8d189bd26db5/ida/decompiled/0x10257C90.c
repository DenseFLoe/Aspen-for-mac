int __cdecl sub_10257C90(_DWORD *a1, int a2, _DWORD *a3)
{
  int result; // eax

  sub_102582E0(a1, a2);
  a1[60] = *a3;
  a1[61] = a3[1];
  a1[62] = a3[2];
  result = a3[3];
  a1[63] = result;
  return result;
}
