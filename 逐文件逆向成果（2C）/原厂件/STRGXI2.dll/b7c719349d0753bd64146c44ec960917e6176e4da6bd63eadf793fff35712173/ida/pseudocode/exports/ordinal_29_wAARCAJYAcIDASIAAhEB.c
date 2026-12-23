/* wAARCAJYAcIDASIAAhEB @ 0x101F7290 (RVA 0x1F7290); wAARCAJYAcIDASIAAhEB; IDA Hex-Rays 9.5 */
char __cdecl wAARCAJYAcIDASIAAhEB(int a1, char *Destination, _DWORD *a3)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF
  char v6; // [esp+Fh] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr && a1 != 0 && Destination != nullptr && a3 != nullptr && *a3 != 0 )
  {
    v5 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBB8, &v5) >= 0 && v5 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__thiscall **)(int, int, int, BSTR *))(*(_DWORD *)v5 + 16))(v5, v5, a1, &bstrString) >= 0
        && bstrString != nullptr )
      {
        v6 = sub_101F7E50((int)&bstrString, Destination, (int)a3);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v5 + 8))(v5);
    }
  }
  return v6;
}
