// attributes: thunk
PCSTR __stdcall inet_ntop(INT Family, const void *pAddr, PSTR pStringBuf, size_t StringBufSize)
{
  return __imp_inet_ntop(Family, pAddr, pStringBuf, StringBufSize);
}
