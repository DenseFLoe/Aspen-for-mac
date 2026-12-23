_DWORD *__thiscall std::error_category::default_error_condition(void *this, _DWORD *a2, int a3)
{
  *a2 = a3;
  a2[1] = this;
  return a2;
}
