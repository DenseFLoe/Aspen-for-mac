HRESULT __fastcall sub_1802B1A50(_DWORD *a1, int a2, int a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  v4 = a3 * (__int64)a2;
  if ( v4 > 0x7FFFFFFF || v4 < (__int64)0xFFFFFFFF80000000uLL )
    return HRESULT_FROM_WIN32(0x216u);
  *a1 = v4;
  return 0;
}
