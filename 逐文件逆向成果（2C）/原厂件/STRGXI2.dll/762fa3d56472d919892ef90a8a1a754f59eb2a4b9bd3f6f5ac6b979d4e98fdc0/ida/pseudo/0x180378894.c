wint_t __cdecl towupper(wint_t C)
{
  return towupper_l(C, nullptr);
}
