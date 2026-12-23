/* UtHwJDNicoIJChYXGBka @ 0x101F6DC0 (RVA 0x1F6DC0); UtHwJDNicoIJChYXGBka; IDA Hex-Rays 9.5 */
char UtHwJDNicoIJChYXGBka()
{
  int v1; // [esp+0h] [ebp-Ch] BYREF
  HRESULT Instance; // [esp+4h] [ebp-8h]
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  Instance = CoInitialize(nullptr);
  if ( Instance >= 0 )
  {
    byte_103636DC = Instance != 1;
    Instance = CoCreateInstance(&stru_102CFCD4, nullptr, 1u, &stru_102CFB98, &ppv);
    if ( Instance >= 0 && ppv != nullptr )
    {
      v1 = 0;
      Instance = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v1);
      if ( Instance >= 0 && v1 != 0 )
      {
        Instance = (*(int (__thiscall **)(int, int, int))(*(_DWORD *)v1 + 12))(v1, v1, 1);
        if ( Instance >= 0 )
          v3 = 1;
        (*(void (__stdcall **)(int))(*(_DWORD *)v1 + 8))(v1);
      }
    }
  }
  return v3;
}
