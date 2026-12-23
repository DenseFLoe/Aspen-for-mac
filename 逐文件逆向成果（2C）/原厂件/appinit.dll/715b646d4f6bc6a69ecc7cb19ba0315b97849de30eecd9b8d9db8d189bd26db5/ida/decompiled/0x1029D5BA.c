bool __thiscall type_info::operator==(type_info *this, const struct type_info *a2)
{
  return __std_type_info_compare((int)this + 4, (int)a2 + 4) == 0;
}
