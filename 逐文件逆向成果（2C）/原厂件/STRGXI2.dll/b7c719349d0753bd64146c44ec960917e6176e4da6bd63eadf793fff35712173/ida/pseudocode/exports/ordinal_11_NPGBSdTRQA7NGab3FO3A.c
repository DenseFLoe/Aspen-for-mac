/* NPGBSdTRQA7NGab3FO3A @ 0x101F7370 (RVA 0x1F7370); NPGBSdTRQA7NGab3FO3A; IDA Hex-Rays 9.5 */
char __cdecl NPGBSdTRQA7NGab3FO3A(char *Destination, _DWORD *a2)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF
  char v5; // [esp+Fh] [ebp-1h]

  v5 = 0;
  if ( ppv != nullptr && Destination != nullptr && a2 != nullptr && *a2 != 0 )
  {
    v4 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBF8, &v4) >= 0 && v4 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__stdcall **)(int, BSTR *))(*(_DWORD *)v4 + 12))(v4, &bstrString) >= 0 && bstrString != nullptr )
      {
        v5 = sub_101F7E50((int)&bstrString, Destination, (int)a2);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v4 + 8))(v4);
    }
  }
  return v5;
}
