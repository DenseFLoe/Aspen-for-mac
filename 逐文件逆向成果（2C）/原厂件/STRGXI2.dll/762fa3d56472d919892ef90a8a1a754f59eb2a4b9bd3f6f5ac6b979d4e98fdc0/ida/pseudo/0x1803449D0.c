// Hidden C++ exception states: #wind=1
static std::locale::_Locimp *__fastcall std::locale::_Locimp::_New_Locimp(const std::locale::_Locimp *a1)
{
  std::locale::_Locimp *v2; // rcx
  std::locale::_Locimp *result; // rax

  v2 = (std::locale::_Locimp *)operator new(0x38u);
  result = nullptr;
  if ( v2 != nullptr )
    return std::locale::_Locimp::_Locimp(v2, a1);
  return result;
}
