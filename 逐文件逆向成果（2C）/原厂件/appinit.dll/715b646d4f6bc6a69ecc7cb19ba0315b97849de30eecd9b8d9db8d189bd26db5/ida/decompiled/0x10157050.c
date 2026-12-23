int __cdecl sub_10157050(int a1)
{
  int v1; // ecx

  v1 = 5;
  if ( a1 < 1024 )
    return 2;
  if ( a1 < 4096 )
    return 3;
  if ( a1 < 0x2000 )
    return 4;
  return v1;
}
