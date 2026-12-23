void __fastcall DName::setIsVCallThunk(DName *this)
{
  *((_DWORD *)this + 2) |= 0x8000u;
}
