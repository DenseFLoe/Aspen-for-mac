// attributes: thunk
HRESULT __stdcall NdrDllUnregisterProxy(HMODULE hDll, const ProxyFileInfo **pProxyFileList, const CLSID *pclsid)
{
  return __imp_NdrDllUnregisterProxy(hDll, pProxyFileList, pclsid);
}
