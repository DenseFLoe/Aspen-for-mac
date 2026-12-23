int __cdecl sub_101AD6A0(int *a1, int *a2)
{
  if ( sub_10153360(a1[9], a2[9]) == 0 )
    return 0;
  if ( sub_10153360(a1[16], a2[16]) == 0 )
    return 0;
  if ( sub_10153360(a1[17], a2[17]) == 0 )
    return 0;
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  if ( sub_10153D90(a1[16], (a1[10] + 31) / 32) == nullptr || sub_10153D90(a1[17], (a1[10] + 31) / 32) == nullptr )
    return 0;
  sub_101891C0((_DWORD *)a1[16]);
  sub_101891C0((_DWORD *)a1[17]);
  return 1;
}
