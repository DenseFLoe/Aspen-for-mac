HMODULE sub_10097AD0()
{
  HMODULE result; // eax

  result = dword_105255CC;
  if ( dword_105255CC != nullptr )
  {
    result = (HMODULE)FreeLibrary(dword_105255CC);
    dword_105255C8 = 0;
    dword_105255CC = nullptr;
  }
  return result;
}
