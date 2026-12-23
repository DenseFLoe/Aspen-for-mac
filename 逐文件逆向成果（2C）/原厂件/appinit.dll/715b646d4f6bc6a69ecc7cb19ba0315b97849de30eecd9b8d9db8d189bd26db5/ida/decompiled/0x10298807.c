void __stdcall __ArrayUnwind(char *a1, unsigned int a2, unsigned int a3, void (__thiscall *a4)(void *))
{
  int i; // esi

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}
