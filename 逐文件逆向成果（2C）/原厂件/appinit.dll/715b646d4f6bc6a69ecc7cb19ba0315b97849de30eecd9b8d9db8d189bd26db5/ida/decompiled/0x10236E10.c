BOOL __stdcall sub_10236E10(void *Block)
{
  int v2; // eax
  wchar_t *v3; // edi
  wchar_t *v4; // esi
  wchar_t *v5; // ecx
  __int16 v6; // ax
  CHAR *v7; // esi
  wchar_t *v8; // eax
  __int16 v9; // cx
  int v10; // edi
  void *v11; // edx
  char *v12; // ecx
  __int16 v13; // ax
  _DWORD v15[41]; // [esp+8h] [ebp-148h] BYREF
  _BYTE v16[164]; // [esp+ACh] [ebp-A4h] BYREF
  void *Blocka; // [esp+158h] [ebp+8h]
  BOOL Blockb; // [esp+158h] [ebp+8h]

  if ( Block != nullptr )
  {
    if ( *(_DWORD *)Block != 0 )
      sub_10246E70(1000 * *(_DWORD *)Block);
    Blocka = *((void **)Block + 3);
  }
  else
  {
    Blocka = nullptr;
  }
  if ( dword_103D7364 == 0 )
  {
    v2 = 8;
    dword_103D73A0 = 3;
    goto LABEL_27;
  }
  qmemcpy(v16, (const void *)sub_102372C0(v15, 1), sizeof(v16));
  v3 = (wchar_t *)sub_102476F0(1, v16, Blocka);
  v4 = (wchar_t *)sub_1023AB30(&unk_102D9F18);
  if ( (unsigned __int8)sub_1023A010(v3, v4, 0x30u, 49) == 0 && byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9F3C);
  if ( v4 != nullptr )
  {
    v5 = v4;
    do
      v6 = *v5++;
    while ( v6 != 0 );
    memset(v4, 0, 2 * (v5 - (v4 + 1)));
    free(v4);
  }
  if ( v3 == nullptr )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", "Nhky|ih)hy{rcn;dz;hdkyp5");
    goto LABEL_18;
  }
  sub_1023E010(v16);
  sub_1024DDF0();
  v7 = (CHAR *)sub_10249E20(1, v3);
  v8 = v3;
  do
    v9 = *v8++;
  while ( v9 != 0 );
  memset(v3, 0, 2 * (v8 - (v3 + 1)));
  free(v3);
  if ( v7 != nullptr )
  {
    v10 = sub_1023FEF0(v7);
    memset(v7, 0, strlen(v7));
    free(v7);
    if ( v10 != 0 )
    {
      v2 = 3;
      dword_103D73A0 = 3;
    }
    else
    {
      v2 = 1;
      dword_103D73A0 = 2;
    }
  }
  else
  {
    if ( byte_103D7430 == 0 )
    {
LABEL_18:
      v2 = 2;
      dword_103D73A0 = 3;
      goto LABEL_27;
    }
    sub_1023D330(1, "x", "Q+xbgohgoQ+;zhh-GNAE5");
    dword_103D73A0 = 3;
    v2 = 2;
  }
LABEL_27:
  Blockb = v2 != 1;
  if ( Block == nullptr )
    return v2 != 1;
  if ( *((_DWORD *)Block + 1) != 0 )
    (*((void (__cdecl **)(bool, _DWORD))Block + 1))(dword_103D73A0 == 2, *((_DWORD *)Block + 2));
  v11 = *((void **)Block + 3);
  if ( v11 != nullptr )
  {
    v12 = *((char **)Block + 3);
    do
    {
      v13 = *(_WORD *)v12;
      v12 += 2;
    }
    while ( v13 != 0 );
    memset(v11, 0, 2 * ((v12 - ((_BYTE *)v11 + 2)) >> 1));
    free(*((void **)Block + 3));
    *((_DWORD *)Block + 3) = 0;
  }
  free(Block);
  return Blockb;
}
