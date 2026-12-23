__int64 __fastcall sub_18013B590(unsigned int *a1)
{
  int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // edi
  _DWORD *v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rax
  char *v10; // rdx
  __int64 i; // r8
  char v12; // al
  __int64 result; // rax
  __int64 v14; // rcx
  _BYTE v15[56]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-20h]
  unsigned int v17; // [rsp+5Ch] [rbp-1Ch]

  v2 = 56;
  v3 = a1[1];
  v16 = *a1;
  v17 = v3;
  if ( ((v16 >> 3) & 0x3F) >= 0x38 )
    v2 = 120;
  sub_18013B480(a1, byte_1804B2A40, v2 - ((v16 >> 3) & 0x3F));
  v4 = 2;
  v5 = v15;
  v6 = 14;
  LODWORD(v7) = 2;
  do
  {
    ++v5;
    v8 = *((unsigned __int8 *)a1 + (unsigned int)(v7 - 1) + 24)
       | ((*((unsigned __int8 *)a1 + (unsigned int)v7 + 24)
         | (*((unsigned __int8 *)a1 + (unsigned int)(v7 + 1) + 24) << 8)) << 8);
    v9 = (unsigned int)(v7 - 2);
    v7 = (unsigned int)(v7 + 4);
    *(v5 - 1) = *((unsigned __int8 *)a1 + v9 + 24) | (v8 << 8);
    --v6;
  }
  while ( v6 != 0 );
  sub_18013B6C0(a1 + 2, v15, v7);
  v10 = (char *)a1 + 10;
  for ( i = 4; i != 0; --i )
  {
    v12 = *(v10 - 2);
    v10 += 4;
    *((_BYTE *)a1 + v4 + 86) = v12;
    *((_BYTE *)a1 + v4 + 87) = *(v10 - 5);
    *((_BYTE *)a1 + v4 + 88) = *(v10 - 4);
    result = (unsigned __int8)*(v10 - 3);
    v14 = v4 + 1;
    v4 += 4;
    *((_BYTE *)a1 + v14 + 88) = result;
  }
  return result;
}
