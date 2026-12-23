/* u4Pk5ebn6Onq8fLz9PX2 @ 0x101F70D0 (RVA 0x1F70D0); u4Pk5ebn6Onq8fLz9PX2; IDA Hex-Rays 9.5 */
char __cdecl u4Pk5ebn6Onq8fLz9PX2(int a1)
{
  int v2; // [esp+8h] [ebp-8h] BYREF
  char v3; // [esp+Fh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr && a1 != 0 )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFB78, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int, _DWORD))(*(_DWORD *)v2 + 52))(v2, a1, 0) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
    else if ( (*(int (__stdcall **)(LPVOID, int))(*(_DWORD *)ppv + 24))(ppv, a1) >= 0 )
    {
      return 1;
    }
  }
  return v3;
}
