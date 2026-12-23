int __cdecl sub_10213B80(_DWORD *a1)
{
  int v2[8]; // [esp-18h] [ebp-48h] BYREF
  void *Src; // [esp+8h] [ebp-28h]
  _DWORD *v4; // [esp+Ch] [ebp-24h]
  _DWORD *v5; // [esp+10h] [ebp-20h]
  int v6; // [esp+14h] [ebp-1Ch]
  int v7; // [esp+18h] [ebp-18h] BYREF
  _DWORD *v8; // [esp+1Ch] [ebp-14h]
  BOOL v9; // [esp+20h] [ebp-10h]
  int v10; // [esp+24h] [ebp-Ch]
  _DWORD *v11; // [esp+28h] [ebp-8h]
  bool v12; // [esp+2Eh] [ebp-2h]
  char i; // [esp+2Fh] [ebp-1h]

  v2[7] = (int)v2;
  sub_101F83B0(v2, "SLMLog:Enterring CompressMD5ToLong");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  v10 = -1633540;
  v6 = 4;
  for ( i = 0; i < v6; ++i )
  {
    v7 = 0;
    v11 = a1;
    v8 = a1;
    v9 = a1[5] >= 0x10u;
    v12 = v9;
    if ( v9 )
    {
      v5 = (_DWORD *)*v11;
      v8 = v5;
    }
    v4 = v8;
    Src = &v8[i];
    memmove(&v7, Src, 4u);
    v10 ^= v7;
  }
  v2[6] = (int)v2;
  sub_101F83B0(v2, "SLMLog:Exiting CompressMD5ToLong");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  return v10 & 0x7FFFFFFF;
}
