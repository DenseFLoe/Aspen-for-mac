// attributes: thunk
HRESULT __stdcall UnRegisterTypeLib(
        const GUID *const libID,
        WORD wVerMajor,
        WORD wVerMinor,
        LCID lcid,
        SYSKIND syskind)
{
  return __imp_UnRegisterTypeLib(libID, wVerMajor, wVerMinor, lcid, syskind);
}
