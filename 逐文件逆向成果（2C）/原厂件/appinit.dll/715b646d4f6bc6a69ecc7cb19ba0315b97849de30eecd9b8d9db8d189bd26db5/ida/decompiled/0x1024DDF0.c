void sub_1024DDF0()
{
  byte_103D73F8 = 1;
  byte_103D7400 = 1;
  dword_103D7404 = 2;
  if ( sub_10235A60((int)&dword_103D7408) )
    sub_1023EDD0(&dword_103D7408);
  if ( sub_10235A60((int)&dword_103D7418) )
    sub_10235710((int)&dword_103D7418, 1);
  if ( dword_103D7428 != nullptr )
  {
    free(dword_103D7428);
    dword_103D7428 = nullptr;
  }
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "Ifuh'");
}
