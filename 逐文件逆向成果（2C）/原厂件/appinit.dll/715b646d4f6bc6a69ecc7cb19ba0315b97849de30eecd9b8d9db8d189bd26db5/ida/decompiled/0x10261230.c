HANDLE sub_10261230()
{
  HANDLE result; // eax

  result = dword_104D39A8;
  if ( dword_104D39A8 != nullptr )
  {
    result = (HANDLE)WaitForSingleObject(dword_104D39A8, 0xFFFFFFFF);
    if ( result == (HANDLE)-1 )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
