void __fastcall DName::setIsArray(DName *this)
{
  *((_DWORD *)this + 2) |= 0x800u;
}
