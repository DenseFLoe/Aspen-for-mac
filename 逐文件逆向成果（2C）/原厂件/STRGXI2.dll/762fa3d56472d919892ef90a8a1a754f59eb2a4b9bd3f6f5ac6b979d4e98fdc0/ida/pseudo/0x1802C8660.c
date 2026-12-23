__int64 UtHwJDNicoSJChYXGBka()
{
  DWORD LastError; // eax
  unsigned __int8 v2; // [rsp+20h] [rbp-38h]
  SERVICE_TABLE_ENTRYA ServiceStartTable; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v2 = 0;
  ServiceStartTable.lpServiceName = (LPSTR)"SLMService";
  ServiceStartTable.lpServiceProc = (LPSERVICE_MAIN_FUNCTIONA)sub_1802C8B20;
  v4 = 0;
  v5 = 0;
  if ( StartServiceCtrlDispatcherA(&ServiceStartTable) )
  {
    return 1;
  }
  else
  {
    LastError = GetLastError();
    sub_1802C89A0("SLM StartServiceCtrlDispatcher (%d)\n", LastError);
  }
  return v2;
}
