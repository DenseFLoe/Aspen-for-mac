wint_t __cdecl towupper(wint_t C)
{
  return _towupper_l(C, nullptr);
}
