HRESULT __fastcall sub_18026A8F0(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v4; // [rsp+20h] [rbp-18h]

  v4 = a3 * (unsigned __int64)a2;
  if ( v4 > 0xFFFFFFFF )
    return HRESULT_FROM_WIN32(0x216u);
  *a1 = v4;
  return 0;
}
