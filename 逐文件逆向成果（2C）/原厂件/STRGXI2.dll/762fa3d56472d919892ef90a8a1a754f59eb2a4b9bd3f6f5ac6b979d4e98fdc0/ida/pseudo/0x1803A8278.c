// attributes: thunk
BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return __imp_VerQueryValueA(pBlock, lpSubBlock, lplpBuffer, puLen);
}
