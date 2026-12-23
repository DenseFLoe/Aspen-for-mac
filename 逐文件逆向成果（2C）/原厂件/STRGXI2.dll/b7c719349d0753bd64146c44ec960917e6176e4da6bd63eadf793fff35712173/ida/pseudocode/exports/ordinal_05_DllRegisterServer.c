/* DllRegisterServer @ 0x101E4230 (RVA 0x1E4230); DllRegisterServer; IDA Hex-Rays 9.5 */
HRESULT __stdcall DllRegisterServer()
{
  HRESULT v1; // [esp+0h] [ebp-4h]

  v1 = sub_1019E4C0();
  if ( v1 >= 0 )
    return sub_101E9460(0, nullptr);
  else
    return v1;
}
