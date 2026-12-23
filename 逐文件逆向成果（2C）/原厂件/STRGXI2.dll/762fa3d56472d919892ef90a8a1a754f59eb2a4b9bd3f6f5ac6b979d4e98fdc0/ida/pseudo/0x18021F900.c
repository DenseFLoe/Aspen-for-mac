__int64 __fastcall sub_18021F900(char *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // rsi
  _DWORD *v4; // rbx
  int v6; // eax
  int v7; // edi
  int v8; // r8d
  unsigned __int8 *v9; // r9
  int v10; // r14d
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int8 *v14; // rdx
  int v15; // r14d
  int v16; // eax
  _BYTE v18[16]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2;
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 4294967294LL;
  v6 = sub_180203FB0((__int64)v18, 16);
  v7 = 0;
  v8 = 0;
  v9 = v18;
  v10 = v6;
  do
  {
    v11 = *v9;
    ++v8;
    ++v9;
    *v3 = v11 + (*v3 << 8);
    if ( v8 % 4 == 0 )
      ++v3;
  }
  while ( v8 < 4 );
  v12 = -1;
  do
    ++v12;
  while ( a1[v12] != 0 );
  v13 = sub_1801AFD40(a1, v12, (__int64)v18, 16);
  v14 = v18;
  v15 = v13 + v10;
  do
  {
    v16 = *v14;
    ++v7;
    ++v14;
    *v4 = v16 + (*v4 << 8);
    if ( v7 % 4 == 0 )
      ++v4;
  }
  while ( v7 < 4 );
  return v15 != 0 ? 0xFFFFFFFE : 0;
}
