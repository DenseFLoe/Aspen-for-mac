wint_t __cdecl putwch(wchar_t Character)
{
  wint_t v2; // bx

  lock(3);
  v2 = putwch_nolock(Character);
  unlock(3);
  return v2;
}
