HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  if ( sub_18025AAE0(rclsid, riid, ppv) != 0 )
    return sub_1802B5F30(&unk_1804EE430, rclsid, riid, ppv);
  else
    return 0;
}
