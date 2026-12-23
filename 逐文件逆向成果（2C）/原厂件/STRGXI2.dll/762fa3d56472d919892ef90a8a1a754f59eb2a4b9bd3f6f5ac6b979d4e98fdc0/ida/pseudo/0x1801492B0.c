__int64 __fastcall sub_1801492B0(__int64 a1, int *a2)
{
  int v2; // ebx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int8 *v7; // rax
  int v8; // r8d
  int v9; // ecx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( a1 == 0 )
    return 1;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) != 0 );
  if ( v4 > 0x104 || a2 == nullptr )
    return 1;
  v5 = -1;
  v10[0] = 0;
  v10[1] = 0;
  v11 = 0;
  do
    ++v5;
  while ( *(_BYTE *)(a1 + v5) != 0 );
  if ( (unsigned int)sub_180165310(a1, v5, v10, 16) != 0 )
    return 0xFFFFFFFFLL;
  v7 = (unsigned __int8 *)v10;
  v8 = 2;
  do
  {
    v9 = (v7[3] << (v8 + 1)) + (v7[2] << v8) + (v7[1] << (v8 - 1)) + (*v7 << (v8 - 2)) + v2;
    v8 += 4;
    v2 = v9;
    v7 += 4;
  }
  while ( v8 - 2 < 16 );
  *a2 = v9;
  return 0;
}
