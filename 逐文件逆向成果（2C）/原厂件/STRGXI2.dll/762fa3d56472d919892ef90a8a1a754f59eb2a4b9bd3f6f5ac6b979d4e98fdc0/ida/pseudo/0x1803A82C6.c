// attributes: thunk
DWORD __stdcall QueryDosDeviceA(LPCSTR lpDeviceName, LPSTR lpTargetPath, DWORD ucchMax)
{
  return __imp_QueryDosDeviceA(lpDeviceName, lpTargetPath, ucchMax);
}
