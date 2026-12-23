bool __fastcall type_info::operator==(type_info *this, const struct type_info *a2)
{
  return strcmp((const char *)a2 + 17, (const char *)this + 17) == 0;
}
