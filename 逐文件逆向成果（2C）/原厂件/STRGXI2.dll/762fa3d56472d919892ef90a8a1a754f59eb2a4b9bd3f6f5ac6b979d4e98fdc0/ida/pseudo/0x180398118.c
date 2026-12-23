DName *__fastcall DName::DName(DName *this, const char *a2)
{
  const char *v3; // rax
  int v4; // r8d

  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  *(_QWORD *)this = 0;
  if ( a2 != nullptr )
  {
    v3 = a2;
    v4 = 0;
    if ( *a2 != 0 )
    {
      do
      {
        ++v3;
        ++v4;
      }
      while ( *v3 != 0 );
      if ( v4 != 0 )
        DName::doPchar(this, a2, v4);
    }
  }
  return this;
}
