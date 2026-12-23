char __fastcall sub_18025A570(_QWORD *a1, _DWORD *a2)
{
  int i; // [rsp+20h] [rbp-88h]
  char *Buf1; // [rsp+28h] [rbp-80h]
  __int64 v5; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-70h]
  int v7; // [rsp+3Ch] [rbp-6Ch] BYREF
  void *Src; // [rsp+40h] [rbp-68h]
  char *v9; // [rsp+48h] [rbp-60h]
  __int64 v11; // [rsp+58h] [rbp-50h]
  _BYTE v12[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int16 v13; // [rsp+62h] [rbp-46h]
  unsigned __int16 v14; // [rsp+70h] [rbp-38h]
  _BYTE v15[8]; // [rsp+78h] [rbp-30h] BYREF
  int v16; // [rsp+80h] [rbp-28h]
  unsigned int v17; // [rsp+84h] [rbp-24h]

  v5 = 0;
  v7 = 0;
  if ( (unsigned __int8)sub_18025A6C0(&v5, &v7) != 0 )
  {
    v6 = *(unsigned __int8 *)(v5 + 60);
    v11 = v6 + v5;
    Src = (void *)(v11 + 4);
    memmove(v12, (const void *)(v11 + 4), 0x14u);
    v9 = (char *)Src + v14 + 20;
    Buf1 = v9;
    for ( i = 0; i < v13; ++i )
    {
      if ( memcmp(Buf1, ".text", 5u) == 0 )
      {
        memmove(v15, Buf1, 0x28u);
        *a2 = v16;
        *a1 = v17 + v5;
        return 1;
      }
      Buf1 += 40;
    }
  }
  return 0;
}
