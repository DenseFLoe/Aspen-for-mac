BOOL __fastcall sub_18002C920(HANDLE hObject)
{
  BOOL result; // eax

  if ( hObject != nullptr )
  {
    ReleaseMutex(hObject);
    return CloseHandle(hObject);
  }
  return result;
}
