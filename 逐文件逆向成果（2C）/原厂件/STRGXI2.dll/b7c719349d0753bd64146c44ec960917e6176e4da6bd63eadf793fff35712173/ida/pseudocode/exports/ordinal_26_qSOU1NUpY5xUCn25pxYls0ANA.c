/* qSOU1NUpY5xUCn25pxYls0ANA @ 0x101F7BA0 (RVA 0x1F7BA0); qSOU1NUpY5xUCn25pxYls0ANA; IDA Hex-Rays 9.5 */
char __cdecl qSOU1NUpY5xUCn25pxYls0ANA(int a1)
{
  int v2; // [esp+4h] [ebp-8h] BYREF
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int))(*(_DWORD *)v2 + 24))(v2, a1) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
  }
  return v3;
}
