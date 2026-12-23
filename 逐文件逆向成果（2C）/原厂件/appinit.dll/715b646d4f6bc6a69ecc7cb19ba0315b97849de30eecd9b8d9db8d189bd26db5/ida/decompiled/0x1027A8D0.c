BOOL __stdcall sub_1027A8D0(unsigned int a1, wchar_t *a2, unsigned int a3, unsigned int a4)
{
  return a2 != nullptr && a3 != 0 && _itow_s(a1, a2, a3, a4) != -1;
}
