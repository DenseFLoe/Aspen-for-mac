int __cdecl sub_101E6AE0(int *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // esi
  int v8; // edi
  int *v9; // edx

  v6 = *a1;
  if ( *a1 == -1 || a6 != 0 )
  {
    v8 = a1[105];
    if ( v8 == 20 )
    {
      sub_100F7360(13, 176, 174, (int)"crypto\\asn1\\asn1_gen.c", 477);
      return 0;
    }
    else
    {
      v9 = &a1[5 * v8 + 5];
      a1[105] = v8 + 1;
      if ( v6 == -1 )
      {
        *v9 = a2;
        v9[1] = a3;
      }
      else
      {
        *v9 = v6;
        v9[1] = a1[1];
        *a1 = -1;
        a1[1] = -1;
      }
      v9[2] = a4;
      v9[3] = a5;
      return 1;
    }
  }
  else
  {
    sub_100F7360(13, 176, 179, (int)"crypto\\asn1\\asn1_gen.c", 472);
    return 0;
  }
}
