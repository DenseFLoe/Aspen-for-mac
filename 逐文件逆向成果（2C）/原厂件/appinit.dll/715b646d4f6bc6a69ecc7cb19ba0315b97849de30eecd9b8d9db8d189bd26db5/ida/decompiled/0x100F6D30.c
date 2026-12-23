void __cdecl sub_100F6D30(unsigned int a1, const char *a2, int a3)
{
  unsigned int v3; // ebx
  const char *v4; // ecx
  const char *v5; // [esp+4h] [ebp-CCh]
  const char *v6; // [esp+8h] [ebp-C8h]
  _BYTE v7[64]; // [esp+10h] [ebp-C0h] BYREF
  _BYTE v8[64]; // [esp+50h] [ebp-80h] BYREF
  _BYTE v9[64]; // [esp+90h] [ebp-40h] BYREF

  if ( a3 != 0 )
  {
    v3 = HIBYTE(a1);
    v5 = (const char *)sub_100F70E0(a1);
    if ( v5 == nullptr )
    {
      sub_10148E60(v8, 64, "lib(%lu)", v3);
      v5 = v8;
    }
    v6 = (const char *)sub_100F6E60(a1);
    if ( v6 == nullptr )
    {
      sub_10148E60(v7, 64, "func(%lu)", (a1 >> 12) & 0xFFF);
      v6 = v7;
    }
    v4 = (const char *)sub_100F7450(a1);
    if ( v4 == nullptr )
    {
      sub_10148E60(v9, 64, "reason(%lu)", a1 & 0xFFF);
      v4 = v9;
    }
    sub_10148E60(a2, a3, "error:%08lX:%s:%s:%s", a1, v5, v6, v4);
    if ( strlen(a2) == a3 - 1 )
      sub_10148E60(a2, a3, "err:%lx:%lx:%lx:%lx", a1, v3, (a1 >> 12) & 0xFFF, a1 & 0xFFF);
  }
}
