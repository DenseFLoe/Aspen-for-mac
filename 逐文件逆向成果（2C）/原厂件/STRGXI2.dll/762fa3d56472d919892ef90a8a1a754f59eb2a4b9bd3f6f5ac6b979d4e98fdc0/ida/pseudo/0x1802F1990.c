bool __fastcall sub_1802F1990(HANDLE *a1, DWORD a2)
{
  return WaitForSingleObject(*a1, a2) != 258;
}
