int sub_1001E1DF()
{
  void **v0; // esi

  v0 = (void **)&unk_10551888;
  do
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    v0 += 3;
  }
  while ( (int)v0 < (int)&_pmatherr );
  return 0;
}
