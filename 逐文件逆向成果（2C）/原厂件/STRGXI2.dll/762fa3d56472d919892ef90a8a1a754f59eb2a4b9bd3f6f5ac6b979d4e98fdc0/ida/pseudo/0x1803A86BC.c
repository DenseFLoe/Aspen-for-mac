// attributes: thunk
BOOL __stdcall CryptReleaseContext(HCRYPTPROV hProv, DWORD dwFlags)
{
  return __imp_CryptReleaseContext(hProv, dwFlags);
}
