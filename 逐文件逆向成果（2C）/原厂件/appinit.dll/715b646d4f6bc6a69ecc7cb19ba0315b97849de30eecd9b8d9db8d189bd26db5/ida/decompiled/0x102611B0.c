HANDLE sub_102611B0()
{
  HANDLE result; // eax

  if ( dword_104D39C8 == 1 )
  {
    result = dword_104D39C0;
  }
  else
  {
    result = CreateMutexA(nullptr, false, nullptr);
    dword_104D39C0 = result;
    if ( result == nullptr )
      return result;
    dword_104D39C8 = 1;
  }
  if ( result != nullptr )
  {
    result = (HANDLE)WaitForSingleObject(result, 0xFFFFFFFF);
    if ( result == (HANDLE)-1 )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
