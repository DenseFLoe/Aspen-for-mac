char sub_10226730()
{
  _DWORD v1[6]; // [esp-18h] [ebp-9Ch] BYREF
  _DWORD v2[9]; // [esp+0h] [ebp-84h] BYREF
  WCHAR *v3; // [esp+24h] [ebp-60h]
  int v4; // [esp+28h] [ebp-5Ch]
  size_t *v5; // [esp+2Ch] [ebp-58h]
  size_t *v6; // [esp+30h] [ebp-54h]
  int v7; // [esp+34h] [ebp-50h]
  int v8; // [esp+38h] [ebp-4Ch]
  unsigned __int8 v9; // [esp+3Fh] [ebp-45h]
  size_t v10[6]; // [esp+40h] [ebp-44h] BYREF
  size_t v11[8]; // [esp+58h] [ebp-2Ch] BYREF
  int v12; // [esp+80h] [ebp-4h]

  v11[7] = (size_t)v2;
  v8 = 0;
  v12 = 0;
  if ( byte_104118B9 == 0 )
  {
    v9 = 1;
    sub_1025F450(0x1000000);
    v2[8] = v1;
    sub_101F83B0(v1, "SLMLOG: RciSDK_setOptions: Set Email Domain List ");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    v7 = sub_1025F420(0x1000000);
    sub_10211F10(v11, v7);
    v8 |= 1u;
    v6 = v11;
    LOBYTE(v12) = 1;
    v2[7] = v1;
    sub_101F6940(v1, "SLMLOG: RciSDK_isOptionSet option=:", v11);
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    LOBYTE(v12) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
    sub_1025F450(0x800000);
    v2[6] = v1;
    sub_101F83B0(v1, "SLMLOG: RciSDK_setOptions: Company Domain List ");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    v7 = sub_1025F420(0x800000);
    sub_10211F10(v10, v7);
    v8 |= 4u;
    v5 = v10;
    LOBYTE(v12) = 2;
    v2[5] = v1;
    sub_101F6940(v1, "SLMLOG: RciSDK_isOptionSet option=:", v10);
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    LOBYTE(v12) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v10);
    sub_1025F450(0x40000);
    sub_1025F450(0x100000);
    sub_1025F450(0x4000000);
    sub_1025F450(0x400000);
    v4 = sub_1025F400(sub_10226940, 0, v9);
    if ( v4 != 0 )
    {
      v2[4] = v1;
      sub_101F83B0(v1, "SLMLOG:CAIInitOk RciSDK_init failed.");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    }
    else
    {
      byte_104118B9 = 1;
      v3 = sub_102138F0((int)&unk_104118C0);
      sub_1025F440(v3);
    }
  }
  return byte_104118B9;
}
