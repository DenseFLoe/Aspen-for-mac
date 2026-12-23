int __cdecl sub_101ADB60(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // ebx
  _DWORD *v6; // eax

  v4 = 0;
  if ( sub_10165450(a1, (_DWORD *)a2) != 0 )
  {
    sub_100F7360(16, 162, 106, (int)"crypto\\ec\\ec2_smpl.c", 321);
    return 0;
  }
  v6 = sub_10153950();
  if ( sub_10153220(*(_DWORD **)(a2 + 16), v6) != 0 )
  {
    sub_100F7360(16, 162, 66, (int)"crypto\\ec\\ec2_smpl.c", 327);
    return 0;
  }
  if ( a3 != 0 )
  {
    if ( sub_10153360(a3, *(_DWORD *)(a2 + 8)) == 0 )
      return v4;
    sub_10153880(a3, 0);
  }
  if ( a4 == 0 )
    return 1;
  if ( sub_10153360(a4, *(_DWORD *)(a2 + 12)) != 0 )
  {
    sub_10153880(a4, 0);
    return 1;
  }
  return v4;
}
