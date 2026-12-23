BOOL __fastcall sub_18018F030(HANDLE hObject)
{
  BOOL result; // eax

  if ( hObject != nullptr )
  {
    ReleaseMutex(hObject);
    return CloseHandle(hObject);
  }
  return result;
}
