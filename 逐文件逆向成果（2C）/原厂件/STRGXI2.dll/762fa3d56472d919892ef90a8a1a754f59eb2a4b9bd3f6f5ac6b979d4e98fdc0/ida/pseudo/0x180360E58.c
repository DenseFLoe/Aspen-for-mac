// Microsoft VisualC v7/14 64bit runtime
bool __fastcall unknown_libname_1015(__int64 a1, unsigned __int16 a2, wchar_t a3)
{
  return ((unsigned __int16)Getwctype(a3, (const _Ctypevec *)(a1 + 16)) & a2) != 0;
}
