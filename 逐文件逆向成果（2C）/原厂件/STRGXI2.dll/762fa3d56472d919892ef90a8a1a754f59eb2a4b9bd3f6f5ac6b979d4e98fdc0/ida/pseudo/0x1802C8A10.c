void __fastcall HandlerProc(DWORD dwControl)
{
  DWORD LastError; // [rsp+24h] [rbp-14h]
  DWORD v2; // [rsp+24h] [rbp-14h]

  if ( dwControl == 1 )
  {
    ServiceStatus.dwWin32ExitCode = 0;
    ServiceStatus.dwCurrentState = 1;
    ServiceStatus.dwCheckPoint = 0;
    ServiceStatus.dwWaitHint = 0;
    if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
    {
      LastError = GetLastError();
      sub_1802C89A0("SLM Service SetServiceStatus error %ld\n", LastError);
    }
    sub_1802C89A0("SLM Service Leaving MyService \n", 0);
  }
  else
  {
    switch ( dwControl )
    {
      case 2u:
        ServiceStatus.dwCurrentState = 7;
        break;
      case 3u:
        ServiceStatus.dwCurrentState = 4;
        break;
      case 4u:
LABEL_15:
        break;
      default:
        sub_1802C89A0("SLM Service Unrecognized opcode %ld\n", dwControl);
        goto LABEL_15;
    }
    if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
    {
      v2 = GetLastError();
      sub_1802C89A0("SLM Service SetServiceStatus error %ld\n", v2);
    }
  }
}
