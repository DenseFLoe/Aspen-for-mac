void *sub_102855E0()
{
  void *result; // eax

  if ( dword_104E103C == 0 )
  {
    if ( dword_104E0F28 != nullptr )
      sub_1027BC80(dword_104E0F28);
    result = dword_104E0F2C;
    if ( dword_104E0F2C != nullptr )
      result = (void *)sub_1027BC80(dword_104E0F2C);
    dword_104E103C = 1;
  }
  return result;
}
