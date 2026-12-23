_BOOL8 UtHwJDNicoIJChYXGBka()
{
  __int64 v0; // rdx
  bool v2; // [rsp+30h] [rbp-18h]
  HRESULT v3; // [rsp+34h] [rbp-14h]
  __int64 v4; // [rsp+38h] [rbp-10h] BYREF

  v2 = false;
  v3 = CoInitialize(nullptr);
  if ( v3 >= 0 )
  {
    byte_1804EE620 = v3 != 1;
    if ( CoCreateInstance(&stru_1803DD328, nullptr, 1u, &stru_1803DD218, &ppv) >= 0 && ppv != nullptr )
    {
      v4 = 0;
      if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD308, &v4) >= 0 && v4 != 0 )
      {
        LOBYTE(v0) = 1;
        v2 = (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v0) >= 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return v2;
}
