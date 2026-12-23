/* DllGetClassObject @ 0x101E41B0 (RVA 0x1E41B0); DllGetClassObject; IDA Hex-Rays 9.5 */
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  if ( sub_1019E400((IID *)rclsid, (IID *)riid, ppv) != 0 )
    return sub_101E7D00(rclsid, riid, ppv);
  else
    return 0;
}
