LPVOID __fastcall sub_1802B3D00(void *a1, unsigned int a2, unsigned int a3)
{
  unsigned int cb; // [rsp+20h] [rbp-18h] BYREF
  HRESULT cb_4; // [rsp+24h] [rbp-14h]

  cb = 0;
  cb_4 = sub_1802B1AB0(&cb, a2, a3);
  if ( cb_4 >= 0 )
    return CoTaskMemRealloc(a1, cb);
  else
    return nullptr;
}
