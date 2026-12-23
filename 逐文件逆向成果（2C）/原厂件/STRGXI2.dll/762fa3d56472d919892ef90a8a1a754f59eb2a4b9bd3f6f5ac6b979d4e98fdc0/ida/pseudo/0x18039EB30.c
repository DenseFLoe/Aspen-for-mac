void __fastcall DName::setIsNoTE(DName *this)
{
  *((_DWORD *)this + 2) |= 0x1000u;
}
