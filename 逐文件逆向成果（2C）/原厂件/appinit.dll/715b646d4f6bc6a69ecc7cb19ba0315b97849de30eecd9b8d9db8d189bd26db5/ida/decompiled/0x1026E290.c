wchar_t *__stdcall sub_1026E290(int a1)
{
  wchar_t *v2; // eax
  wchar_t *v3; // esi
  wchar_t *v4; // edi
  int v5; // eax
  wchar_t *v6; // edi
  int v7; // eax
  wchar_t *v8; // [esp-8h] [ebp-18h]
  _DWORD v9[2]; // [esp+4h] [ebp-Ch] BYREF

  v9[0] = -481111581;
  v9[1] = 122089454;
  if ( xmmword_104D3E74 == 0 )
    return (wchar_t *)sub_1027C230(a1, 0, 0, 0);
  v2 = (wchar_t *)malloc(0x20u);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  *(_DWORD *)v2 = 0;
  v4 = (wchar_t *)sub_1027C230(a1, 0, 0, 0);
  v5 = sub_1027ACC0(v3, 0x10u, v4);
  v8 = v4;
  if ( v5 == 0
    || (sub_1027BC80(v4), v6 = (wchar_t *)sub_1027C230(v9, 0, 0, 0), v7 = sub_1027ABF0(v3, 0x10u, v6), v8 = v6, v7 == 0) )
  {
    sub_1027BC80(v8);
LABEL_7:
    free(v3);
    return nullptr;
  }
  sub_1027BC80(v6);
  if ( sub_1027ABF0(v3, 0x10u, &xmmword_104D3E74) == 0 )
    goto LABEL_7;
  return v3;
}
