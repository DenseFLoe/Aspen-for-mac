int __cdecl sub_101AD770(int *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // edi
  int v5; // eax

  if ( sub_10153360(a1[9], a2) == 0 )
    return 0;
  v4 = a1 + 10;
  v5 = sub_101AFC40(a1[9], a1 + 10, 6) - 1;
  if ( v5 != 5 && v5 != 3 )
  {
    sub_100F7360(16, 195, 131, (int)"crypto\\ec\\ec2_smpl.c", 106);
    return 0;
  }
  if ( sub_101AEAC0(a1[16], a3, a1 + 10) == 0 )
    return 0;
  if ( sub_10153D90(a1[16], (*v4 + 31) / 32) == nullptr )
    return 0;
  sub_101891C0((_DWORD *)a1[16]);
  if ( sub_101AEAC0(a1[17], a4, a1 + 10) == 0 || sub_10153D90(a1[17], (*v4 + 31) / 32) == nullptr )
    return 0;
  sub_101891C0((_DWORD *)a1[17]);
  return 1;
}
