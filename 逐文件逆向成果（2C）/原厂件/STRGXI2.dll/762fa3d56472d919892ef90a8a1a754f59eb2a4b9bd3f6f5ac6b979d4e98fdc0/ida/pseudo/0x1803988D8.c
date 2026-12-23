DName *__fastcall DName::operator+(__m128i *a1, DName *a2, const DName *a3)
{
  *(__m128i *)a2 = *a1;
  DName::operator+=(a2, a3);
  return a2;
}
