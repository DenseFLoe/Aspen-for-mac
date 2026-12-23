/* UtHwJDNicoIJChYGXBka @ 0x101F6E90 (RVA 0x1F6E90); UtHwJDNicoIJChYGXBka; IDA Hex-Rays 9.5 */
char UtHwJDNicoIJChYGXBka()
{
  int v1; // [esp+4h] [ebp-8h] BYREF
  char v2; // [esp+Bh] [ebp-1h]

  v2 = 0;
  if ( ppv != nullptr )
  {
    v1 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v1) >= 0 && v1 != 0 )
    {
      if ( (*(int (__thiscall **)(int, int))(*(_DWORD *)v1 + 32))(v1, v1) >= 0 )
        v2 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v1 + 8))(v1);
    }
  }
  return v2;
}
