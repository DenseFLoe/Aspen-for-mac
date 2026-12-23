__int64 __fastcall sub_180276FD0(BSTR *a1, OLECHAR *a2)
{
  HRESULT v3; // [rsp+20h] [rbp-18h]
  BSTR pbstrResult; // [rsp+28h] [rbp-10h] BYREF

  if ( SysStringLen(a2) == 0 )
    return 0;
  pbstrResult = nullptr;
  v3 = VarBstrCat(*a1, a2, &pbstrResult);
  if ( v3 >= 0 )
  {
    SysFreeString(*a1);
    *a1 = pbstrResult;
  }
  return (unsigned int)v3;
}
