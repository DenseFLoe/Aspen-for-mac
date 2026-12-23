void __stdcall `eh vector destructor iterator'(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        void (__thiscall *a4)(void *))
{
  unsigned int v4; // edi
  char *i; // esi
  unsigned int v6; // eax

  v4 = a3;
  for ( i = &a1[a3 * a2]; ; a4(i) )
  {
    v6 = v4--;
    if ( v6 == 0 )
      break;
    i -= a2;
  }
}
