// attributes: thunk
UINT_PTR __stdcall SetTimer(HWND hWnd, UINT_PTR nIDEvent, UINT uElapse, TIMERPROC lpTimerFunc)
{
  return __imp_SetTimer(hWnd, nIDEvent, uElapse, lpTimerFunc);
}
