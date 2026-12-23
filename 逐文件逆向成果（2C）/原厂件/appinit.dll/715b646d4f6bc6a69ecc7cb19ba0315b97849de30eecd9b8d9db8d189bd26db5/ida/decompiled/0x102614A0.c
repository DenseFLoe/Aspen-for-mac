int (__stdcall *sub_102614A0())(HANDLE)
{
  int (__stdcall *result)(HANDLE); // eax

  result = (int (__stdcall *)(HANDLE))sub_10277370();
  if ( result != nullptr && dword_104D3998 != nullptr )
    return (int (__stdcall *)(HANDLE))result(dword_104D3998);
  return result;
}
