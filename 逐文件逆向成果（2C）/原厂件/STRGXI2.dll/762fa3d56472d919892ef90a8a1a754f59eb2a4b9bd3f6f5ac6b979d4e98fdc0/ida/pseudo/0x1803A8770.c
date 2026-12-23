// attributes: thunk
HRESULT __stdcall CoSetProxyBlanket(
        IUnknown *pProxy,
        DWORD dwAuthnSvc,
        DWORD dwAuthzSvc,
        OLECHAR *pServerPrincName,
        DWORD dwAuthnLevel,
        DWORD dwImpLevel,
        RPC_AUTH_IDENTITY_HANDLE pAuthInfo,
        DWORD dwCapabilities)
{
  return __imp_CoSetProxyBlanket(
           pProxy,
           dwAuthnSvc,
           dwAuthzSvc,
           pServerPrincName,
           dwAuthnLevel,
           dwImpLevel,
           pAuthInfo,
           dwCapabilities);
}
