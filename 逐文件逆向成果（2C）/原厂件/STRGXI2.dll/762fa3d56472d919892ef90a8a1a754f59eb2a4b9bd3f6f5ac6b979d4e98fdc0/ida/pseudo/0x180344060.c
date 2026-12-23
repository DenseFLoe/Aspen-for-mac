static void __fastcall std::_Lockit::_Lockit_ctor(std::_Lockit *a1, int a2)
{
  int v2; // edx

  if ( a2 != 0 )
  {
    v2 = a2 & 3;
    *(_DWORD *)a1 = v2;
    EnterCriticalSection(&CriticalSection + v2);
  }
  else
  {
    lock(12);
  }
}
