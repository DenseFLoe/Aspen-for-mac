LPVOID __fastcall sub_1802B3CB0(unsigned int a1, unsigned int a2)
{
  unsigned int cb; // [rsp+20h] [rbp-18h] BYREF
  HRESULT cb_4; // [rsp+24h] [rbp-14h]

  cb = 0;
  cb_4 = sub_1802B1AB0(&cb, a1, a2);
  if ( cb_4 >= 0 )
    return CoTaskMemAlloc(cb);
  else
    return nullptr;
}
