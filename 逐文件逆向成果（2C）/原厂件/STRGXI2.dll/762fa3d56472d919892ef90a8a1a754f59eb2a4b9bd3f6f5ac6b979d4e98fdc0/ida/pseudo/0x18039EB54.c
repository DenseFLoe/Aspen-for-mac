DName *__fastcall DName::setPtrRef(DName *this)
{
  *((_DWORD *)this + 2) |= 0x100u;
  return this;
}
