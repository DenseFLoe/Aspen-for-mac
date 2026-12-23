HRESULT sub_18025AC80()
{
  if ( *pProxyFileList->pStubVtblList != nullptr )
    return NdrDllUnregisterProxy(
             hDll,
             (const ProxyFileInfo **)&pProxyFileList,
             **(const CLSID ***)pProxyFileList->pStubVtblList);
  else
    return NdrDllUnregisterProxy(hDll, (const ProxyFileInfo **)&pProxyFileList, nullptr);
}
