int __cdecl sub_10015489(_BYTE *a1, char a2, char a3)
{
  _BYTE *v3; // eax
  int v4; // ecx

  v3 = a1;
  v4 = 1;
  while ( *v3 != 0 )
  {
    if ( *v3 == a2 )
    {
      *v3 = a3;
      v4 = 0;
    }
    else
    {
      ++v3;
    }
  }
  return v4;
}
