// attributes: thunk
BOOL __stdcall CryptAcquireContextA(
        HCRYPTPROV *phProv,
        LPCSTR szContainer,
        LPCSTR szProvider,
        DWORD dwProvType,
        DWORD dwFlags)
{
  return __imp_CryptAcquireContextA(phProv, szContainer, szProvider, dwProvType, dwFlags);
}
