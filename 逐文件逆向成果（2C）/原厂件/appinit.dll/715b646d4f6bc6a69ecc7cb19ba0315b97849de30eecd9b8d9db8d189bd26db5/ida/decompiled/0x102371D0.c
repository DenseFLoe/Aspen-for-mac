int __cdecl sub_102371D0(int a1, int *a2)
{
  int v2; // eax
  char *v3; // esi
  int v4; // ebx
  char *v5; // ecx
  __int16 v6; // ax
  int v8[41]; // [esp+4h] [ebp-148h] BYREF
  _BYTE v9[164]; // [esp+A8h] [ebp-A4h] BYREF

  v2 = sub_1023BCC0();
  *a2 = v2;
  if ( v2 == 0 )
    return 1;
  qmemcpy(v9, (const void *)sub_102372C0(v8, a1), sizeof(v9));
  v3 = (char *)sub_102476F0(1, v9, *a2);
  sub_1023E010(v9);
  if ( v3 != nullptr )
  {
    v4 = sub_10237F60(v3);
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, "x", "Nhky|ih)hy{rcn;~hmhm5");
    v5 = v3;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v3, 0, 2 * ((v5 - (v3 + 2)) >> 1));
    free(v3);
    return v4;
  }
  else
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", &unk_102D9D04);
    return 0;
  }
}
