__int64 __fastcall sub_1802F19D0(HANDLE *a1, DWORD a2)
{
  unsigned __int8 v3; // [rsp+21h] [rbp-17h]

  v3 = 0;
  if ( *a1 != nullptr )
    return WaitForSingleObject(*a1, a2) == 0;
  return v3;
}
