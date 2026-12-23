HRESULT __stdcall DllRegisterServer()
{
  int v1; // [rsp+20h] [rbp-18h]

  v1 = sub_18025ABF0();
  if ( v1 >= 0 )
    return sub_1802B7CB0(&unk_1804EE430, 0, 0);
  else
    return v1;
}
