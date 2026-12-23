// attributes: thunk
BOOL __stdcall CryptGenRandom(HCRYPTPROV hProv, DWORD dwLen, BYTE *pbBuffer)
{
  return __imp_CryptGenRandom(hProv, dwLen, pbBuffer);
}
