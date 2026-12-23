int __cdecl sub_1001828A(_BYTE *a1)
{
  int v2; // edx
  int v3; // eax

  v2 = 0xFFFF;
  v3 = 0;
  while ( *a1 == 1 )
  {
    ++a1;
    if ( (unsigned int)++v3 >= 5 )
      return v2;
  }
  return v3;
}
