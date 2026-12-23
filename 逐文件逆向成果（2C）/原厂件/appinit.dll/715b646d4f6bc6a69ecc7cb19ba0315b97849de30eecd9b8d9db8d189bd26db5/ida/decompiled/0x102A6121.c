void __cdecl srand(unsigned int Seed)
{
  *(_DWORD *)(__acrt_getptd() + 24) = Seed;
}
