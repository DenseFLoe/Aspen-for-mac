// attributes: thunk
BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  return __imp_GetConsoleMode(hConsoleHandle, lpMode);
}
