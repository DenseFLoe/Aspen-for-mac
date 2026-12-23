_DWORD *__thiscall sub_1022FD20(_DWORD *this)
{
  size_t v2; // [esp+4h] [ebp-28h]
  size_t v3; // [esp+Ch] [ebp-20h]
  size_t Size; // [esp+14h] [ebp-18h]

  *this = &RedunServerMgr::`vftable';
  sub_102133B0(this + 2);
  sub_102133B0(this + 8);
  sub_102133B0(this + 14);
  sub_102133B0(this + 20);
  _Cnd_internal_imp_t::_get_cv((_Cnd_internal_imp_t *)(this + 26));
  *((_BYTE *)this + 4) = 0;
  Size = strlen(&byte_102D48B1);
  std::string::assign(this + 2, (void *)&byte_102D48B1, Size);
  v3 = strlen(&byte_102D48B1);
  std::string::assign(this + 8, (void *)&byte_102D48B1, v3);
  v2 = strlen(&byte_102D48B1);
  std::string::assign(this + 14, (void *)&byte_102D48B1, v2);
  return this;
}
