int __fastcall sub_1802C8B20(unsigned int a1, __int64 a2)
{
  DWORD v2; // eax
  DWORD v4; // [rsp+20h] [rbp-18h]
  DWORD LastError; // [rsp+20h] [rbp-18h]
  DWORD v6[5]; // [rsp+24h] [rbp-14h] BYREF

  v6[0] = 0;
  ServiceStatus.dwServiceType = 48;
  ServiceStatus.dwCurrentState = 2;
  ServiceStatus.dwControlsAccepted = 3;
  ServiceStatus.dwWin32ExitCode = 0;
  ServiceStatus.dwServiceSpecificExitCode = 0;
  ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwWaitHint = 0;
  hServiceStatus = RegisterServiceCtrlHandlerA("SLMService", (LPHANDLER_FUNCTION)HandlerProc);
  if ( hServiceStatus != nullptr )
  {
    v4 = sub_1802C8C90(a1, a2, v6);
    if ( v4 != 0 )
    {
      ServiceStatus.dwCurrentState = 1;
      ServiceStatus.dwCheckPoint = 0;
      ServiceStatus.dwWaitHint = 0;
      ServiceStatus.dwWin32ExitCode = v4;
      ServiceStatus.dwServiceSpecificExitCode = v6[0];
      return SetServiceStatus(hServiceStatus, &ServiceStatus);
    }
    else
    {
      ServiceStatus.dwCurrentState = 4;
      ServiceStatus.dwCheckPoint = 0;
      ServiceStatus.dwWaitHint = 0;
      if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
      {
        LastError = GetLastError();
        sub_1802C89A0("SLM Service SetServiceStatus error %ld\n", LastError);
      }
      return sub_1802C89A0("SLM Service Returning the Main Thread \n", 0);
    }
  }
  else
  {
    v2 = GetLastError();
    return sub_1802C89A0("SLM Service RegisterServiceCtrlHandler failed %d\n", v2);
  }
}
