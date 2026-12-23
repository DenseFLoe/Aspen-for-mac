int __cdecl sub_10155900(_DWORD *a1, int a2)
{
  int v2; // edi
  int v3; // eax
  int *v4; // eax
  int v5; // ecx
  int result; // eax

  v2 = 0;
  if ( *a1 != 0 )
  {
    v3 = a1[1];
    if ( v3 != 0 )
    {
      if ( a1[5] == -1 )
        a1[5] = 0;
      if ( ++a1[5] == 32 && a1[2] != 0 && (a1[6] & 2) == 0 )
      {
        v4 = sub_101554F0((int)a1, 0, 0, a2, 0, 0);
        goto LABEL_16;
      }
      if ( (a1[6] & 1) == 0 )
      {
        v5 = a1[7];
        if ( v5 == 0 )
        {
          if ( sub_101857A0(v3, v3, v3, a1[3], a2) == 0 )
            goto LABEL_19;
          v4 = (int *)sub_101857A0(*a1, *a1, *a1, a1[3], a2);
LABEL_16:
          if ( v4 == nullptr )
            goto LABEL_19;
          goto LABEL_17;
        }
        if ( sub_10181DC0(v3, v3, v3, v5, a2) == 0 || sub_10181DC0(*a1, *a1, *a1, a1[7], a2) == 0 )
          goto LABEL_19;
      }
LABEL_17:
      v2 = 1;
      goto LABEL_19;
    }
  }
  sub_100F7360(3, 103, 107, (int)"crypto\\bn\\bn_blind.c", 98);
LABEL_19:
  result = v2;
  if ( a1[5] == 32 )
    a1[5] = 0;
  return result;
}
