__int64 __fastcall sub_18020B160(
        __int64 a1,
        unsigned int a2,
        __m128i *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  __int64 v7; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int8 v16; // cl
  _BYTE v18[528]; // [rsp+20h] [rbp-258h] BYREF
  __m128i v19; // [rsp+230h] [rbp-48h] BYREF
  __m128i v20; // [rsp+240h] [rbp-38h] BYREF

  v7 = 0;
  v9 = 0;
  if ( a1 == 0
    || a2 < 0x10
    || a3 == nullptr
    || a4 < 0x10
    || a5 == 0
    || a6 == 0
    || (unsigned int)sub_1802220F0(v18, a1, 128) != 0 )
  {
    return 4294967294LL;
  }
  v20 = *a3;
  while ( 1 )
  {
    sub_18020B0A0((__int64)&v20);
    v19 = v20;
    sub_180222120(v18, &v19);
    if ( a6 - v9 < 0x10 )
      break;
    v10 = v9;
    v11 = v9 + 4;
    *(_DWORD *)(v10 + a5) ^= v19.m128i_i32[0];
    *(_DWORD *)(v11 + a5) ^= v19.m128i_u32[1];
    v12 = (unsigned int)(v11 + 4);
    *(_DWORD *)(v12 + a5) ^= v19.m128i_u32[2];
    v13 = (unsigned int)(v12 + 4);
    *(_DWORD *)(v13 + a5) ^= v19.m128i_u32[3];
    v9 = v13 + 4;
    if ( v9 >= a6 )
      goto LABEL_14;
  }
  v14 = a5 + v9;
  v15 = a6 - v9;
  do
  {
    v16 = v19.m128i_i8[v7];
    ++v14;
    v7 = (unsigned int)(v7 + 1);
    *(_BYTE *)(v14 - 1) ^= v16;
    --v15;
  }
  while ( v15 != 0 );
LABEL_14:
  if ( a7 == 1 )
    *a3 = v20;
  return 0;
}
