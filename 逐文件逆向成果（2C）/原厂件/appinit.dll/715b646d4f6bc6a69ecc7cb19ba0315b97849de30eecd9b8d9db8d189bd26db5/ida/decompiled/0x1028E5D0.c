int sub_1028E5D0()
{
  _WORD *v0; // eax
  _WORD *v1; // ebx
  void *v2; // eax
  wchar_t *v4; // edi
  wchar_t *v5; // esi
  wchar_t *v6; // edi
  wchar_t *v7; // esi
  wchar_t *v8; // esi
  wchar_t *v9; // edi
  rsize_t v10; // [esp+4h] [ebp-2030h] BYREF
  wchar_t Str[4096]; // [esp+8h] [ebp-202Ch] BYREF
  _DWORD v12[3]; // [esp+2008h] [ebp-2Ch] BYREF
  __int16 v13; // [esp+2014h] [ebp-20h]
  _DWORD v14[3]; // [esp+2018h] [ebp-1Ch] BYREF
  __int16 v15; // [esp+2024h] [ebp-10h]
  _DWORD v16[2]; // [esp+2028h] [ebp-Ch] BYREF

  v10 = 4096;
  v14[0] = -463674377;
  v14[1] = 88535022;
  v14[2] = 1363604340;
  v15 = 26819;
  v12[0] = -463674377;
  v12[1] = 2101800942;
  v12[2] = 977728372;
  v13 = 26811;
  v16[0] = -481111581;
  v16[1] = -230232082;
  if ( sub_1025FC90() == nullptr )
    return 0;
  v0 = malloc(0x2002u);
  v1 = v0;
  if ( v0 == nullptr )
    return 0;
  memset(v0, 0, 0x2002u);
  v2 = sub_1027BCC0();
  if ( sub_10262320((unsigned int)v2, v1, &v10) != 0 && *v1 == 0 )
  {
    free(v1);
    return 0;
  }
  v4 = (wchar_t *)sub_1027C230((int)v14, nullptr, nullptr, 0);
  v5 = wcsstr(v1, v4);
  sub_1027BC80(v4);
  if ( v5 == nullptr )
  {
    v6 = (wchar_t *)sub_1027C230((int)v12, nullptr, nullptr, 0);
    v7 = wcsstr(v1, v6);
    sub_1027BC80(v6);
    if ( v7 == nullptr && sub_1028DDE0(v1, (int)Str, 0x1000u, nullptr) == 1 )
    {
      v8 = (wchar_t *)sub_1027C230((int)v16, nullptr, nullptr, 0);
      v9 = wcsrchr(Str, *v8);
      sub_1027BC80(v8);
      if ( v9 != nullptr )
      {
        *v9 = 0;
        dword_104D3E20 = (wchar_t *)malloc(2 * wcslen(Str) + 2);
        sub_1027ACC0(dword_104D3E20, wcslen(Str) + 1, Str);
      }
    }
  }
  free(v1);
  return 1;
}
