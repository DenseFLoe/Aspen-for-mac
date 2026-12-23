// attributes: thunk
LPVOID __stdcall HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return __imp_HeapAlloc(hHeap, dwFlags, dwBytes);
}
