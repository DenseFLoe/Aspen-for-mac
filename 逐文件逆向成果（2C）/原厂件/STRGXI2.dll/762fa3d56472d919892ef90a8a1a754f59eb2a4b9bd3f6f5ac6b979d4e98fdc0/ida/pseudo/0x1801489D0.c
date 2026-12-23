BOOL __fastcall sub_1801489D0(HANDLE hObject)
{
  BOOL result; // eax

  if ( hObject != nullptr )
  {
    ReleaseMutex(hObject);
    return CloseHandle(hObject);
  }
  return result;
}
