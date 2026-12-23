int __cdecl sub_101ADAC0(int a1, int *a2, int a3, int a4)
{
  int v4; // edi
  _UNKNOWN **v5; // eax

  v4 = 0;
  if ( a3 != 0 && a4 != 0 )
  {
    if ( sub_10153360(a2[2], a3) != 0 )
    {
      sub_10153880(a2[2], 0);
      if ( sub_10153360(a2[3], a4) != 0 )
      {
        sub_10153880(a2[3], 0);
        v5 = sub_10153950();
        if ( sub_10153360(a2[4], (int)v5) != 0 )
        {
          sub_10153880(a2[4], 0);
          a2[5] = 1;
          return 1;
        }
      }
    }
    return v4;
  }
  else
  {
    sub_100F7360(16, 163, 67, (int)"crypto\\ec\\ec2_smpl.c", 288);
    return 0;
  }
}
