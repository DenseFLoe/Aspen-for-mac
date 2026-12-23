int __cdecl sub_10189D90(int a1, int *a2, int a3)
{
  int v4; // edx

  if ( a2 != nullptr )
  {
    v4 = a2[1];
    if ( (v4 & 0xFFFFFEFF) == a3 )
    {
      return sub_10189C20(a1, a2[2], *a2, v4 & 0x100);
    }
    else
    {
      sub_100F7360(13, 227, 225, (int)"crypto\\asn1\\a_int.c", 326);
      return 0;
    }
  }
  else
  {
    sub_100F7360(13, 227, 67, (int)"crypto\\asn1\\a_int.c", 322);
    return 0;
  }
}
