void __fastcall DName::setIsPinPtr(DName *this)
{
  *((_DWORD *)this + 2) |= 0x2000u;
}
