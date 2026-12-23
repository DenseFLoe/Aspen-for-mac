int __cdecl sub_1000DBBB(LPCCH lpMultiByteStr, _DWORD *a2)
{
  if ( a2 != nullptr )
  {
    if ( lpMultiByteStr != nullptr && *lpMultiByteStr != 0 )
    {
      sub_10022A3A(lpMultiByteStr);
      return 0;
    }
    *a2 = 0;
  }
  return -2;
}
