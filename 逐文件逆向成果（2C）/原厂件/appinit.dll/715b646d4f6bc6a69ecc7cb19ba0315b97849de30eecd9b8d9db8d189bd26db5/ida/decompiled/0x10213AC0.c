UINT __cdecl sub_10213AC0(BSTR *a1, _DWORD *a2)
{
  size_t Size; // [esp+4h] [ebp-18h]
  CHAR *lpMultiByteStr; // [esp+14h] [ebp-8h]
  UINT cbMultiByte; // [esp+18h] [ebp-4h]

  cbMultiByte = 0;
  if ( *a1 != nullptr )
  {
    cbMultiByte = 2 * (SysStringLen(*a1) + 1);
    lpMultiByteStr = (CHAR *)unknown_libname_37(cbMultiByte);
    lpMultiByteStr[WideCharToMultiByte(0, 0, *a1, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) - 1] = 0;
    Size = strlen(lpMultiByteStr);
    std::string::assign(a2, lpMultiByteStr, Size);
    operator delete(lpMultiByteStr);
  }
  return cbMultiByte;
}
