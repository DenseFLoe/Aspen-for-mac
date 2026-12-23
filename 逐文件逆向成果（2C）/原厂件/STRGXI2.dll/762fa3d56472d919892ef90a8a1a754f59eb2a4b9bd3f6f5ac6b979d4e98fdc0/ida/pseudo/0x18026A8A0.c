HRESULT __fastcall sub_18026A8A0(_DWORD *a1, int a2, unsigned int a3)
{
  if ( -1 - a2 < a3 )
    return HRESULT_FROM_WIN32(0x216u);
  *a1 = a3 + a2;
  return 0;
}
