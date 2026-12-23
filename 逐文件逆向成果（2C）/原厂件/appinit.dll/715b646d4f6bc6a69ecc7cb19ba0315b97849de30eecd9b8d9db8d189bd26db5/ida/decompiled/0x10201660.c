bool __thiscall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_DWORD *)this + 1) == *(_DWORD *)(*((_DWORD *)a2 + 1) + 4) && *(_DWORD *)a2 == a3;
}
