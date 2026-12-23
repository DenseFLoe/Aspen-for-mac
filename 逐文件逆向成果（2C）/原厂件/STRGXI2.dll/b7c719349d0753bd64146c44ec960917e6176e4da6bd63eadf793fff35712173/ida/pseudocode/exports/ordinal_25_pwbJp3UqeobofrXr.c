/* pwbJp3UqeobofrXr @ 0x101F7C20 (RVA 0x1F7C20); pwbJp3UqeobofrXr; IDA Hex-Rays 9.5 */
char __cdecl pwbJp3UqeobofrXr(unsigned __int8 a1)
{
  int v2; // [esp+4h] [ebp-8h] BYREF
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, _DWORD))(*(_DWORD *)v2 + 28))(v2, a1) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
  }
  return v3;
}
