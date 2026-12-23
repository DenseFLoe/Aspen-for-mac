// attributes: thunk
LPVOID __stdcall CoTaskMemRealloc(LPVOID pv, SIZE_T cb)
{
  return __imp_CoTaskMemRealloc(pv, cb);
}
