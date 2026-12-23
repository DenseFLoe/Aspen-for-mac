/* paqkcuAasduqwkdAAsdauid @ 0x101F7D50 (RVA 0x1F7D50); paqkcuAasduqwkdAAsdauid; IDA Hex-Rays 9.5 */
char __cdecl paqkcuAasduqwkdAAsdauid(char *a1, char *Destination, _DWORD *a3)
{
  _BYTE v4[24]; // [esp+0h] [ebp-2Ch] BYREF
  int v5; // [esp+18h] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-10h]
  BSTR bstrString; // [esp+20h] [ebp-Ch] BYREF
  int v8; // [esp+24h] [ebp-8h] BYREF
  char v9; // [esp+2Bh] [ebp-1h]

  v9 = 0;
  if ( ppv != nullptr && a1 != nullptr && Destination != nullptr && a3 != nullptr && *a3 != 0 )
  {
    v8 = 0;
    v6 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFD6C, &v8);
    if ( v6 >= 0 && v8 != 0 )
    {
      bstrString = nullptr;
      sub_1017F3C0(a1);
      v5 = sub_102064F0(v4);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
      v6 = (*(int (__stdcall **)(int, int, BSTR *))(*(_DWORD *)v8 + 48))(v8, v5, &bstrString);
      if ( v6 >= 0 && bstrString != nullptr )
      {
        v9 = sub_101F7E50((int)&bstrString, Destination, (int)a3);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
    }
  }
  return v9;
}
