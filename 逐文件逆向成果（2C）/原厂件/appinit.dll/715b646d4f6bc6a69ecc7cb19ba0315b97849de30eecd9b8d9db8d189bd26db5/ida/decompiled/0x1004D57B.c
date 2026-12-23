_DWORD *sub_1004D57B()
{
  _DWORD *result; // eax

  if ( dword_1051D470 == 0 )
  {
    sub_1004D4B9();
    result = sub_1002252A(&dword_1051D474);
    dword_1051D470 = 1;
  }
  return result;
}
