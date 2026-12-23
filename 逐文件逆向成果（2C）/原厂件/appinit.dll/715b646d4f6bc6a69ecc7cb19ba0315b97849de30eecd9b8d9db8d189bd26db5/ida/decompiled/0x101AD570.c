int __cdecl sub_101AD570(int a1, int a2, int a3, int a4)
{
  int result; // eax

  result = sub_101AEE70(a2, a3, *(_DWORD *)(a1 + 36), a4);
  if ( result == 0 )
  {
    sub_100F7360(16, 296, 165, (int)"crypto\\ec\\ec2_smpl.c", 903);
    return 0;
  }
  return result;
}
