void __fastcall std::_Lockit::~_Lockit(std::_Lockit *this)
{
  __int64 v1; // rax

  v1 = *(int *)this;
  if ( (_DWORD)v1 != 0 )
  {
    if ( (int)v1 < 4 )
      LeaveCriticalSection(&CriticalSection + v1);
  }
  else
  {
    unlock(12);
  }
}
