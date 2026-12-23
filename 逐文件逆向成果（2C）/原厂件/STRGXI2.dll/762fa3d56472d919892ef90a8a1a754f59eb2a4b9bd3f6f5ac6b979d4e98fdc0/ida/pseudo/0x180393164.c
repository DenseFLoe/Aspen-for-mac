wint_t __cdecl towlower(wint_t C)
{
  return towlower_l(C, nullptr);
}
