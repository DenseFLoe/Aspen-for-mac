_DWORD *sub_1023B540()
{
  _DWORD *result; // eax

  result = malloc(0x10u);
  if ( result != nullptr )
  {
    *result = 3014707;
    result[1] = 3014705;
    result[2] = 3014706;
    result[3] = 49;
  }
  return result;
}
