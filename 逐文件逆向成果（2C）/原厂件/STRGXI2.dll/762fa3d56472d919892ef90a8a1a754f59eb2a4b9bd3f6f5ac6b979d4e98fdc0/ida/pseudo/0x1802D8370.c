// attributes: thunk
HRESULT __stdcall CoCreateInstance(
        const IID *const rclsid,
        LPUNKNOWN pUnkOuter,
        DWORD dwClsContext,
        const IID *const riid,
        LPVOID *ppv)
{
  return __imp_CoCreateInstance(rclsid, pUnkOuter, dwClsContext, riid, ppv);
}
