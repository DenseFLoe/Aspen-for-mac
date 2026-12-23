// attributes: thunk
HRESULT __stdcall NdrDllGetClassObject(
        const IID *const rclsid,
        const IID *const riid,
        void **ppv,
        const ProxyFileInfo **pProxyFileList,
        const CLSID *pclsid,
        CStdPSFactoryBuffer *pPSFactoryBuffer)
{
  return __imp_NdrDllGetClassObject(rclsid, riid, ppv, pProxyFileList, pclsid, pPSFactoryBuffer);
}
