/* UtHwJDNicoSJChYXGBka @ 0x101F68C0 (RVA 0x1F68C0); UtHwJDNicoSJChYXGBka; IDA Hex-Rays 9.5 */
char UtHwJDNicoSJChYXGBka()
{
  DWORD LastError; // eax
  SERVICE_TABLE_ENTRYA ServiceStartTable; // [esp+0h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]
  char v5; // [esp+13h] [ebp-1h]

  v5 = 0;
  ServiceStartTable.lpServiceName = (LPSTR)"SLMService";
  ServiceStartTable.lpServiceProc = (LPSERVICE_MAIN_FUNCTIONA)sub_101F6C50;
  v3 = 0;
  v4 = 0;
  if ( StartServiceCtrlDispatcherA(&ServiceStartTable) )
    return 1;
  LastError = GetLastError();
  sub_101F6AE0("SLM StartServiceCtrlDispatcher (%d)\n", LastError);
  return v5;
}
