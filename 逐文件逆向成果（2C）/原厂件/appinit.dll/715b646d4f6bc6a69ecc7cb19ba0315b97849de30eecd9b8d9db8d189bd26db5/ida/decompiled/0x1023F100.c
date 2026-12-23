unsigned int sub_1023F100()
{
  LPSECURITY_ATTRIBUTES MutexW; // eax
  unsigned int v2; // esi

  MutexW = lpName;
  if ( lpName != nullptr
    || (MutexW = (LPSECURITY_ATTRIBUTES)CreateMutexW(nullptr, false, nullptr),
        lpName = MutexW,
        dword_10412E88 = 0,
        MutexW != nullptr) )
  {
    if ( WaitForSingleObject(MutexW, 0x3E8u) != 0 )
    {
      return ++dword_10412E88;
    }
    else
    {
      rand_s(&dword_10412E84);
      v2 = dword_10412E84;
      ReleaseMutex(lpName);
      return v2 % 0x7FFF;
    }
  }
  else
  {
    dword_10412E88 = 1;
    return 1;
  }
}
