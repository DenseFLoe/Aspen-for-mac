__int64 __fastcall sub_180163BD0(int a1, _BYTE *a2, int a3)
{
  _BYTE *v4; // rax
  char v5; // al
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int16 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int16 v10; // [rsp+38h] [rbp-20h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( (unsigned int)(a1 - 10) > 0x21 || a2 == nullptr || a3 < 3 )
    return 4294967294LL;
  *a2 = 42;
  v4 = sub_18015E340((char *)(unsigned int)(a1 - 10), &v7, 9);
  HIBYTE(v8) = 0;
  if ( v4 != nullptr )
    sub_180154A30(&v9, v4, 10);
  v5 = v9;
  a2[2] = 0;
  a2[1] = v5;
  return 0;
}
