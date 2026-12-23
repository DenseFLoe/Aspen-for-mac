__int64 __fastcall sub_18028B900(__int64 a1, __int64 a2)
{
  UINT v2; // eax
  OLECHAR *bstr; // [rsp+20h] [rbp-18h]

  *(_WORD *)a1 = 8;
  bstr = (OLECHAR *)sub_18028C2D0(a2);
  if ( bstr != nullptr )
  {
    v2 = SysStringByteLen(bstr);
    *(_QWORD *)(a1 + 8) = SysAllocStringByteLen((LPCSTR)bstr, v2);
    if ( *(_QWORD *)(a1 + 8) == 0 )
      sub_18000AC20();
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0;
  }
  return a1;
}
