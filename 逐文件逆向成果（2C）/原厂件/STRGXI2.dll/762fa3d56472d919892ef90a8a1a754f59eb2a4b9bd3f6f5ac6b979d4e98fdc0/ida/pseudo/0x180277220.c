CHAR *__fastcall sub_180277220(CHAR *lpMultiByteStr, const WCHAR *a2, int cbMultiByte, UINT a4)
{
  if ( lpMultiByteStr == nullptr || a2 == nullptr )
    return nullptr;
  *lpMultiByteStr = 0;
  if ( WideCharToMultiByte(a4, 0, a2, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) != 0 )
    return lpMultiByteStr;
  else
    return nullptr;
}
