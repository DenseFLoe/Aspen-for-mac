__int64 __fastcall sub_180140EE0(__int16 *a1, char *a2)
{
  __int16 *v3; // rbx
  __int64 v4; // rdi
  int *v5; // rdi
  __int16 v6; // ax
  int v7; // eax
  bool v8; // zf
  char *EndPtr; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  char String[2]; // [rsp+60h] [rbp-28h] BYREF
  char v15; // [rsp+62h] [rbp-26h]
  char v16[8]; // [rsp+68h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-18h] BYREF

  v3 = a1;
  if ( a1 == nullptr || *(_BYTE *)a1 == 0 || a2 == nullptr )
    return 1;
  v4 = -1;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *a2 = 0;
  do
    ++v4;
  while ( *((_BYTE *)a1 + v4) != 0 );
  sub_180154A30(v16, a00000000_0, 10);
  sub_180154A30(&v17[-(int)v4], v3, 10);
  sub_180154A30(v3, v16, 16);
  if ( *(_BYTE *)v3 != 0 )
  {
    v5 = (int *)&v11;
    do
    {
      v6 = *v3++;
      v15 = 0;
      *(_WORD *)String = v6;
      v7 = strtol(String, &EndPtr, 16);
      v8 = *(_BYTE *)v3 == 0;
      *v5++ = v7;
    }
    while ( !v8 );
  }
  snprintf(a2, 0x3Fu, "%ld.%ld.%ld.%ld", v11, HIDWORD(v11), v12, HIDWORD(v12));
  return 0;
}
