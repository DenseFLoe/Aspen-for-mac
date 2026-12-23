__int64 __fastcall sub_1802E7920(HWND a1, const CHAR *a2, const CHAR *a3, const CHAR *a4, const CHAR *a5, int a6)
{
  unsigned int v7; // [rsp+20h] [rbp-88h]
  SHELLEXECUTEINFOA pExecInfo; // [rsp+30h] [rbp-78h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 0;
  pExecInfo.hwnd = a1;
  pExecInfo.lpVerb = a2;
  pExecInfo.lpFile = a3;
  pExecInfo.lpParameters = a4;
  pExecInfo.lpDirectory = a5;
  pExecInfo.nShow = 1;
  SetForegroundWindow(a1);
  v7 = ShellExecuteExA(&pExecInfo);
  if ( a6 != 0 )
    WaitForSingleObject(pExecInfo.hProcess, 0xFFFFFFFF);
  return v7;
}
