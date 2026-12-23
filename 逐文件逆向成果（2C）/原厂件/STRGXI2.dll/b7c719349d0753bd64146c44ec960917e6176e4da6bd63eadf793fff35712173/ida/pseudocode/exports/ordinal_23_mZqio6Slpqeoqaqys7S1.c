/* mZqio6Slpqeoqaqys7S1 @ 0x101F71E0 (RVA 0x1F71E0); mZqio6Slpqeoqaqys7S1; IDA Hex-Rays 9.5 */
char __cdecl mZqio6Slpqeoqaqys7S1(int a1, int a2, char *Destination, _DWORD *a4)
{
  BSTR bstrString; // [esp+4h] [ebp-8h] BYREF
  char v6; // [esp+Bh] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && Destination != nullptr && a4 != nullptr && *a4 != 0 )
  {
    bstrString = nullptr;
    if ( (*(int (__stdcall **)(LPVOID, int, int, BSTR *))(*(_DWORD *)ppv + 28))(ppv, a1, a2, &bstrString) >= 0
      && bstrString != nullptr )
    {
      v6 = sub_101F7E50((int)&bstrString, Destination, (int)a4);
      SysFreeString(bstrString);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
  }
  return v6;
}
