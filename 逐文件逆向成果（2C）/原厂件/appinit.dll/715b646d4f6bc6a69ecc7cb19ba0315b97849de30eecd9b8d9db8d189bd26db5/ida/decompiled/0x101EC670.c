int __cdecl sub_101EC670(_DWORD *a1, size_t Size)
{
  void *v2; // eax

  v2 = sub_100F45E0(Size);
  a1[1] = v2;
  if ( v2 != nullptr )
  {
    a1[2] = Size;
    a1[6] = 0;
    a1[7] = 4;
    *a1 = 0;
    return 1;
  }
  else
  {
    sub_100F7360(13, 113, 65, (int)"crypto\\asn1\\bio_asn1.c", 120);
    return 0;
  }
}
