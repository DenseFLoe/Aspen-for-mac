void __cdecl srand(unsigned int Seed)
{
  *(_DWORD *)(getptd() + 28) = Seed;
}
