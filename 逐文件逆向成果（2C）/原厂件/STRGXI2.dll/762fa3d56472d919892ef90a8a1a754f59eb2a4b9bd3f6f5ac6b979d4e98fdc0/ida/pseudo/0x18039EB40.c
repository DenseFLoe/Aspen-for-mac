void __fastcall DName::setIsUDC(DName *this)
{
  if ( *(_QWORD *)this != 0 )
    *((_DWORD *)this + 2) |= 0x200u;
}
