static __int64 __fastcall UnDecorator::getNumberOfDimensions()
{
  char *v0; // rcx
  char v1; // dl
  unsigned int v3; // r8d
  char v4; // al

  v0 = qword_1805508C0;
  v1 = *qword_1805508C0;
  if ( *qword_1805508C0 == 0 )
    return 0;
  if ( (unsigned __int8)(v1 - 48) > 9u )
  {
    v3 = 0;
    while ( v1 != 64 )
    {
      if ( v1 == 0 )
        return 0;
      if ( (unsigned __int8)(v1 - 65) > 0xFu )
        return 0xFFFFFFFFLL;
      v3 = v1 + 16 * v3 - 65;
      qword_1805508C0 = ++v0;
      v1 = *v0;
    }
    v4 = *v0;
    qword_1805508C0 = v0 + 1;
    if ( v4 == 64 )
      return v3;
    return 0xFFFFFFFFLL;
  }
  else
  {
    ++qword_1805508C0;
    return (unsigned int)(v1 - 47);
  }
}
