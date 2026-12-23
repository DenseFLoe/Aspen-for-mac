HRESULT sub_18025ABF0()
{
  if ( *pProxyFileList->pStubVtblList != nullptr )
    return NdrDllRegisterProxy(
             hDll,
             (const ProxyFileInfo **)&pProxyFileList,
             **(const CLSID ***)pProxyFileList->pStubVtblList);
  else
    return NdrDllRegisterProxy(hDll, (const ProxyFileInfo **)&pProxyFileList, nullptr);
}
