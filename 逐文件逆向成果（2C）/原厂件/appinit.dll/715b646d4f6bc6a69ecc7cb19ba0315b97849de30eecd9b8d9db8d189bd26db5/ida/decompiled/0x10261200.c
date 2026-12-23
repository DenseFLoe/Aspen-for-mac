HANDLE sub_10261200()
{
  HANDLE result; // eax

  result = dword_104D39AC;
  if ( dword_104D39AC != nullptr )
  {
    result = (HANDLE)WaitForSingleObject(dword_104D39AC, 0xFFFFFFFF);
    if ( result == (HANDLE)-1 )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
