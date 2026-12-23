HRESULT __fastcall sub_1802B19B0(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  if ( -1 - a2 < a3 )
    return HRESULT_FROM_WIN32(0x216u);
  *a1 = a3 + a2;
  return 0;
}
