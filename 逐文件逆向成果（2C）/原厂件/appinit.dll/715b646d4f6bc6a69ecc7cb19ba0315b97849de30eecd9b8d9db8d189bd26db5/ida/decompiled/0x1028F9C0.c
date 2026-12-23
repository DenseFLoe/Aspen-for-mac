int __stdcall sub_1028F9C0(wchar_t *Source, wchar_t *a2)
{
  wchar_t *v2; // esi
  wchar_t *v3; // edx
  __int16 v4; // cx
  BOOL v5; // eax
  wchar_t *v7; // esi
  wchar_t *v8; // edx
  __int16 v9; // cx
  BOOL v10; // eax
  int v11; // edi
  int v12; // esi
  int v13; // ecx
  wchar_t *v14; // [esp-4h] [ebp-230h]
  int v15; // [esp+Ch] [ebp-220h] BYREF
  int v16; // [esp+10h] [ebp-21Ch] BYREF
  wchar_t Destination[256]; // [esp+14h] [ebp-218h] BYREF
  _DWORD v18[2]; // [esp+214h] [ebp-18h] BYREF
  __int16 v19; // [esp+21Ch] [ebp-10h]
  _DWORD v20[2]; // [esp+220h] [ebp-Ch] BYREF

  v15 = 0;
  v16 = 0;
  v18[0] = -464460860;
  v18[1] = -230232082;
  v19 = -16524;
  v20[0] = -481111581;
  v20[1] = 558297070;
  if ( !sub_1028F910() || dword_104E6850(&unk_102DD408, 0, 1, &unk_102DD418, &v16) != 0 )
    return 0;
  memset(Destination, 0, sizeof(Destination));
  v2 = (wchar_t *)sub_1027C230((int)v18, nullptr, nullptr, 0);
  v3 = v2;
  do
    v4 = *v3++;
  while ( v4 != 0 );
  v5 = sub_1027B720(Destination, 0x100u, v2, v3 - (v2 + 1));
  v14 = v2;
  if ( !v5 )
    goto LABEL_6;
  sub_1027BC80(v2);
  if ( Source != nullptr )
  {
    if ( !sub_1027B720(Destination, 0x100u, Source, wcslen(Source)) )
      return 0;
  }
  else
  {
    v7 = (wchar_t *)sub_1027C230((int)v20, nullptr, nullptr, 0);
    v8 = v7;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    v10 = sub_1027B720(Destination, 0x100u, v7, v8 - (v7 + 1));
    v14 = v7;
    if ( !v10 )
    {
LABEL_6:
      sub_1027BC80(v14);
      return 0;
    }
    sub_1027BC80(v7);
  }
  if ( !sub_1027B720(Destination, 0x100u, a2, wcslen(a2)) )
    return 0;
  v11 = dword_104E6858(Destination);
  if ( v11 == 0 )
    return 0;
  v12 = (*(int (__stdcall **)(int, int, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v16 + 12))(
          v16,
          v11,
          0,
          0,
          0,
          128,
          0,
          0,
          &v15);
  dword_104E685C(v11);
  if ( v12 != 0 )
  {
    v13 = v16;
LABEL_18:
    if ( v13 != 0 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v13 + 8))(v13, v13);
    return 0;
  }
  if ( dword_104E6854(v15, 10, 0, 0, 3, 3, 0, 0) != 0 )
  {
    if ( v16 != 0 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v16 + 8))(v16, v16);
    v13 = v15;
    goto LABEL_18;
  }
  return v15;
}
