int __cdecl sub_10013B1E(unsigned __int8 *Ptr)
{
  int v2; // esi

  v2 = 0;
  while ( *Ptr != 0 )
  {
    Ptr = _mbsinc(Ptr);
    ++v2;
  }
  return v2;
}
