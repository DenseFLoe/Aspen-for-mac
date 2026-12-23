wint_t __cdecl towlower(wint_t C)
{
  return _towlower_l(C, nullptr);
}
