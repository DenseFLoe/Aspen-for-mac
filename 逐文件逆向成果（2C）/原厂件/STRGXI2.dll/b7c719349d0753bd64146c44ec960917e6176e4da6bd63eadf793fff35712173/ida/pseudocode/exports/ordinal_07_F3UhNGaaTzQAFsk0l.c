/* F3UhNGaaTzQAFsk0l @ 0x101F7AF0 (RVA 0x1F7AF0); F3UhNGaaTzQAFsk0l; IDA Hex-Rays 9.5 */
char __cdecl F3UhNGaaTzQAFsk0l(char *a1)
{
  _BYTE v2[24]; // [esp+0h] [ebp-28h] BYREF
  BSTR bstrString; // [esp+18h] [ebp-10h]
  int v4; // [esp+1Ch] [ebp-Ch]
  int v5; // [esp+20h] [ebp-8h] BYREF
  char v6; // [esp+27h] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr )
  {
    v5 = 0;
    v4 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v5);
    if ( v4 >= 0 && v5 != 0 )
    {
      sub_1017F3C0(a1);
      bstrString = (BSTR)sub_102064F0(v2);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
      v4 = (*(int (__thiscall **)(int, int, BSTR))(*(_DWORD *)v5 + 20))(v5, v5, bstrString);
      if ( v4 >= 0 )
        v6 = 1;
      SysFreeString(bstrString);
      (*(void (__stdcall **)(int))(*(_DWORD *)v5 + 8))(v5);
    }
  }
  return v6;
}
