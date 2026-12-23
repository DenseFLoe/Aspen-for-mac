char sub_100A9C1C()
{
  unsigned int v0; // eax
  char v1; // bl
  char v4; // [esp+7h] [ebp-1h] BYREF

  if ( sub_100A9BD8(&v4) == 0 )
    return v4;
  if ( dword_10536628 != 1 )
  {
    v0 = j_unknown_libname_169(0);
    srand(v0);
    dword_10536628 = 1;
  }
  v1 = rand();
  return 8 * (rand() & 4) + v1;
}
