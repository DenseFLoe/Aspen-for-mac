wchar_t *__fastcall std::_Maklocwcs(const wchar_t *Src)
{
  unsigned __int64 v2; // rdi
  void *v3; // rbx

  v2 = wcslen(Src) + 1;
  v3 = operator new(saturated_mul(v2, 2u));
  memmove(v3, Src, 2 * v2);
  return (wchar_t *)v3;
}
