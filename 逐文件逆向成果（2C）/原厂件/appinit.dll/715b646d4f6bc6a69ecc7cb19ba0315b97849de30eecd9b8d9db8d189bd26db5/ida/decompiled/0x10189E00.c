int __cdecl sub_10189E00(unsigned int *a1, unsigned int *a2, int a3)
{
  unsigned int v4; // edx

  if ( a2 != nullptr )
  {
    v4 = a2[1];
    if ( (v4 & 0xFFFFFEFF) == a3 )
    {
      if ( (v4 & 0x100) != 0 )
      {
        sub_100F7360(13, 230, 226, (int)"crypto\\asn1\\a_int.c", 365);
        return 0;
      }
      else
      {
        return sub_10189D00(a1, a2[2], *a2);
      }
    }
    else
    {
      sub_100F7360(13, 230, 225, (int)"crypto\\asn1\\a_int.c", 361);
      return 0;
    }
  }
  else
  {
    sub_100F7360(13, 230, 67, (int)"crypto\\asn1\\a_int.c", 357);
    return 0;
  }
}
