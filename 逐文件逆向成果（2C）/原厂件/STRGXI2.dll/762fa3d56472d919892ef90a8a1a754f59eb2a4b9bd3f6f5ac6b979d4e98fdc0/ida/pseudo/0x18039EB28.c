void __fastcall DName::setIsComArray(DName *this)
{
  *((_DWORD *)this + 2) |= 0x4000u;
}
