HANDLE sub_1009B2A0()
{
  HANDLE result; // eax
  DWORD ExitCode; // [esp+0h] [ebp-4h] BYREF

  result = hThread;
  ExitCode = 0;
  if ( hThread != nullptr && hThread != (HANDLE)-1 )
  {
    result = (HANDLE)GetExitCodeThread(hThread, &ExitCode);
    if ( ExitCode == 259 )
    {
      if ( WaitForSingleObject(hThread, 0x7530u) == 258 )
        TerminateThread(hThread, 0);
      result = (HANDLE)CloseHandle(hThread);
      hThread = nullptr;
    }
  }
  return result;
}
