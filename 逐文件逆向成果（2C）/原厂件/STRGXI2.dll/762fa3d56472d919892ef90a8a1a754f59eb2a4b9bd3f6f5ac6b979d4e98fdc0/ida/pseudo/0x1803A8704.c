// attributes: thunk
BOOL __stdcall SetThreadToken(PHANDLE Thread, HANDLE Token)
{
  return __imp_SetThreadToken(Thread, Token);
}
