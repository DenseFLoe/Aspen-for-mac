HRESULT __fastcall sub_18025AAE0(const IID *a1, const IID *a2, void **a3)
{
  if ( *pProxyFileList->pStubVtblList != nullptr )
    return NdrDllGetClassObject(
             a1,
             a2,
             a3,
             (const ProxyFileInfo **)&pProxyFileList,
             **(const CLSID ***)pProxyFileList->pStubVtblList,
             (CStdPSFactoryBuffer *)&pPSF);
  else
    return NdrDllGetClassObject(
             a1,
             a2,
             a3,
             (const ProxyFileInfo **)&pProxyFileList,
             nullptr,
             (CStdPSFactoryBuffer *)&pPSF);
}
