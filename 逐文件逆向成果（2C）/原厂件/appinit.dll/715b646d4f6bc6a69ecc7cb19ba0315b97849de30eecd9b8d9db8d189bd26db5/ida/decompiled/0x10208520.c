HRESULT __stdcall sub_10208520(IID *rclsid, IID *riid, void **ppv)
{
  return NdrDllGetClassObject(rclsid, riid, ppv, (const ProxyFileInfo **)&pProxyFileList, pclsid, &pPSF);
}
