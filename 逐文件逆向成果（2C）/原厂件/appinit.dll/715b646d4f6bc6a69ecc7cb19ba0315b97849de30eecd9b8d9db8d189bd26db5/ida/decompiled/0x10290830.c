int __stdcall sub_10290830(wchar_t *Source, wchar_t *a2, int a3)
{
  int v3; // edi
  _BYTE *v4; // esi
  int v5; // ebx
  int v6; // esi
  int v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+10h] [ebp-14h]
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF

  v8 = 0;
  v10[0] = -1637949981;
  v10[1] = -1102647314;
  v10[2] = -692854668;
  if ( a2 == nullptr )
    return 0;
  if ( a3 == 0 )
    return 0;
  v3 = sub_1028F9C0(Source, a2);
  if ( v3 == 0 )
    return v8;
  v4 = sub_1027C230((int)v10, nullptr, nullptr, 0);
  v9 = dword_104E6858(v4);
  sub_1027BC80(v4);
  if ( v9 == 0 )
    return 0;
  if ( sub_1028F910()
    && (v5 = dword_104E6858(a3)) != 0
    && (v6 = (*(int (__stdcall **)(int, int, int, int, _DWORD, int *))(*(_DWORD *)v3 + 80))(v3, v9, v5, 48, 0, &v8),
        dword_104E685C(v9),
        dword_104E685C(v5),
        (*(void (__stdcall **)(int))(*(_DWORD *)v3 + 8))(v3),
        v6 == 0) )
  {
    return v8;
  }
  else
  {
    return 0;
  }
}
