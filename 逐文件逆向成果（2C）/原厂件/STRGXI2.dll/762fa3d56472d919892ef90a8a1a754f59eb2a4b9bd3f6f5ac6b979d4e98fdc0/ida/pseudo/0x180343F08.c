std::_Lockit *__fastcall std::_Lockit::_Lockit(std::_Lockit *this, int a2)
{
  *(_DWORD *)this = a2;
  if ( a2 != 0 )
  {
    if ( a2 < 4 )
      EnterCriticalSection(&CriticalSection + a2);
  }
  else
  {
    lock(12);
  }
  return this;
}
