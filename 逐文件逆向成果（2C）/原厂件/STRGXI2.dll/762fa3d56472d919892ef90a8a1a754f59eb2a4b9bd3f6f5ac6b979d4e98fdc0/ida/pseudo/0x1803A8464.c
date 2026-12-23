// attributes: thunk
BOOL __stdcall ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount)
{
  return __imp_ReleaseSemaphore(hSemaphore, lReleaseCount, lpPreviousCount);
}
