/* DllCanUnloadNow @ 0x101E41F0 (RVA 0x1E41F0); DllCanUnloadNow; IDA Hex-Rays 9.5 */
HRESULT __stdcall DllCanUnloadNow()
{
  return cleanup() != 0 || unknown_libname_491(&unk_1036358C) != 0;
}
