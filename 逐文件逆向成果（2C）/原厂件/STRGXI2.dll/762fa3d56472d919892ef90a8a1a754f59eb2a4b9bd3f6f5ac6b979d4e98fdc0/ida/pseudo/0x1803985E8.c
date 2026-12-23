DName *__fastcall Replicator::operator[](signed int *a1, DName *a2, signed int a3)
{
  DNameStatus v4; // edx

  if ( (unsigned int)a3 > 9 )
  {
    v4 = 3;
    goto LABEL_7;
  }
  if ( *a1 == -1 || a3 > *a1 )
  {
    v4 = 2;
LABEL_7:
    DName::DName(a2, v4);
    return a2;
  }
  *(__m128i *)a2 = *(__m128i *)*(_QWORD *)&a1[2 * a3 + 2];
  return a2;
}
