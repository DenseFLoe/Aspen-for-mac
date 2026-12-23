// attributes: thunk
BSTR __stdcall SysAllocStringByteLen(LPCSTR psz, UINT len)
{
  return __imp_SysAllocStringByteLen(psz, len);
}
