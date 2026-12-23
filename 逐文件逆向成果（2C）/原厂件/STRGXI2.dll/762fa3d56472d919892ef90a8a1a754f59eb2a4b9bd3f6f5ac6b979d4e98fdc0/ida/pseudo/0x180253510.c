_BOOL8 __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  const struct std::error_category *v3; // rax

  v3 = (const struct std::error_category *)unknown_libname_235((__int64)a2);
  return std::error_category::operator==(this, v3) && (unsigned int)unknown_libname_291(a2) == a3;
}
