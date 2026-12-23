/* BwUEBAABAncAAkNERUZ2 @ 0x101F6F60 (RVA 0x1F6F60); BwUEBAABAncAAkNERUZ2; IDA Hex-Rays 9.5 */
char __cdecl BwUEBAABAncAAkNERUZ2(char *a1, _DWORD *a2, char *Destination, _DWORD *a4)
{
  _BYTE v5[24]; // [esp+0h] [ebp-30h] BYREF
  BSTR v6; // [esp+18h] [ebp-18h]
  BSTR v7; // [esp+1Ch] [ebp-14h] BYREF
  BSTR bstrString; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-Ch]
  int v10; // [esp+28h] [ebp-8h] BYREF
  char v11; // [esp+2Fh] [ebp-1h]

  v11 = 0;
  if ( ppv != nullptr && a1 != nullptr && a2 != nullptr && Destination != nullptr && a4 != nullptr && *a4 != 0 )
  {
    sub_1017F3C0(a1);
    v6 = (BSTR)sub_102064F0(v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    v7 = nullptr;
    v9 = (*(int (__stdcall **)(LPVOID, BSTR, _DWORD, _DWORD *, _DWORD, _DWORD, BSTR *))(*(_DWORD *)ppv + 12))(
           ppv,
           v6,
           0,
           a2,
           0,
           0,
           &v7);
    if ( v9 >= 0 && *a2 != 0 )
    {
      v11 = 1;
    }
    else if ( v7 != nullptr )
    {
      v10 = 0;
      v9 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBC8, &v10);
      if ( v9 >= 0 && v10 != 0 )
      {
        bstrString = nullptr;
        v9 = (*(int (__stdcall **)(int, BSTR, BSTR *))(*(_DWORD *)v10 + 32))(v10, v7, &bstrString);
        if ( v9 >= 0 && bstrString != nullptr )
        {
          v11 = sub_101F7E50((int)&bstrString, Destination, (int)a4);
          SysFreeString(bstrString);
        }
        (*(void (__thiscall **)(int, int))(*(_DWORD *)v10 + 8))(v10, v10);
      }
      SysFreeString(v7);
    }
    SysFreeString(v6);
  }
  return v11;
}
