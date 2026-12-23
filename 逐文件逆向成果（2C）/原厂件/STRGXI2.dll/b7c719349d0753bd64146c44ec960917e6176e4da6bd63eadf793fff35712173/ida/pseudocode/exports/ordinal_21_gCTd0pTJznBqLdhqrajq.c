/* gCTd0pTJznBqLdhqrajq @ 0x101F75E0 (RVA 0x1F75E0); gCTd0pTJznBqLdhqrajq; IDA Hex-Rays 9.5 */
char __cdecl gCTd0pTJznBqLdhqrajq(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // [esp+4h] [ebp-8h] BYREF
  char v9; // [esp+Bh] [ebp-1h]

  v9 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && a3 != 0 && a4 != 0 && a5 != 0 && a6 != 0 && a7 != 0 )
  {
    v8 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFB58, &v8) >= 0 && v8 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int, int, int, int, int, int, int))(*(_DWORD *)v8 + 12))(
             v8,
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7) >= 0 )
        v9 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
    }
  }
  return v9;
}
