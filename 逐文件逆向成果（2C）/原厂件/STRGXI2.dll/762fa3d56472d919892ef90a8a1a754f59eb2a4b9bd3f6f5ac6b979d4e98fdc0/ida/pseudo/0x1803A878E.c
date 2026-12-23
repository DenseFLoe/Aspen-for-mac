// attributes: thunk
HRESULT __stdcall SafeArrayGetLBound(SAFEARRAY *psa, UINT nDim, LONG *plLbound)
{
  return __imp_SafeArrayGetLBound(psa, nDim, plLbound);
}
