struct tm *__cdecl sub_101AFE50(__time64_t *Time, struct tm *Tm)
{
  struct tm *v2; // esi

  v2 = Tm;
  if ( _gmtime64_s(Tm, Time) != 0 )
    return nullptr;
  return v2;
}
