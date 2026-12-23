char *__cdecl sub_10165F70(int a1)
{
  int v1; // eax

  v1 = 0;
  while ( dword_1040C44C[2 * v1] != a1 )
  {
    if ( (unsigned int)++v1 >= 0xF )
      return nullptr;
  }
  return (&off_1040C448)[2 * v1];
}
