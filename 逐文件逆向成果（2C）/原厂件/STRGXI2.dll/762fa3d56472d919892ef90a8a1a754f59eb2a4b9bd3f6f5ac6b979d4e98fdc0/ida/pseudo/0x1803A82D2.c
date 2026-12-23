// attributes: thunk
HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  return __imp_LocalAlloc(uFlags, uBytes);
}
