LPVOID __cdecl sub_10147F70(DWORD *a1)
{
  DWORD LastError; // edi
  LPVOID Value; // esi

  LastError = GetLastError();
  Value = TlsGetValue(*a1);
  SetLastError(LastError);
  return Value;
}
