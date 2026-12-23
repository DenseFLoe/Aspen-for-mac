BSTR __fastcall sub_1802DC8F0(const wchar_t *a1)
{
  UINT v2; // [rsp+20h] [rbp-28h]

  if ( a1 != nullptr )
    v2 = wcslen(a1);
  else
    v2 = 0;
  return SysAllocStringLen(a1, v2);
}
