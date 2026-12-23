// attributes: thunk
HRESULT __stdcall CoInitializeSecurity(
        PSECURITY_DESCRIPTOR pSecDesc,
        LONG cAuthSvc,
        SOLE_AUTHENTICATION_SERVICE *asAuthSvc,
        void *pReserved1,
        DWORD dwAuthnLevel,
        DWORD dwImpLevel,
        void *pAuthList,
        DWORD dwCapabilities,
        void *pReserved3)
{
  return __imp_CoInitializeSecurity(
           pSecDesc,
           cAuthSvc,
           asAuthSvc,
           pReserved1,
           dwAuthnLevel,
           dwImpLevel,
           pAuthList,
           dwCapabilities,
           pReserved3);
}
