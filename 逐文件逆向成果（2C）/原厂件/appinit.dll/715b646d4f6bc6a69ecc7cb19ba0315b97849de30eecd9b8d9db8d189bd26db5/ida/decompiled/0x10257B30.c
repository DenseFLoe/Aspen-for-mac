// attributes: thunk
BOOL __stdcall CryptUnprotectData(
        DATA_BLOB *pDataIn,
        LPWSTR *ppszDataDescr,
        DATA_BLOB *pOptionalEntropy,
        PVOID pvReserved,
        CRYPTPROTECT_PROMPTSTRUCT *pPromptStruct,
        DWORD dwFlags,
        DATA_BLOB *pDataOut)
{
  return __imp_CryptUnprotectData(
           pDataIn,
           ppszDataDescr,
           pOptionalEntropy,
           pvReserved,
           pPromptStruct,
           dwFlags,
           pDataOut);
}
