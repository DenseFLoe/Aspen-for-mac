BOOL sub_180326F40()
{
  DWORD Errors; // [rsp+20h] [rbp-28h] BYREF
  struct _COMSTAT Stat; // [rsp+28h] [rbp-20h] BYREF

  SetCommState(hObject, &DCB);
  ClearCommError(hObject, &Errors, &Stat);
  CloseHandle(hObject);
  return ClearCommError(hObject, &Errors, &Stat);
}
