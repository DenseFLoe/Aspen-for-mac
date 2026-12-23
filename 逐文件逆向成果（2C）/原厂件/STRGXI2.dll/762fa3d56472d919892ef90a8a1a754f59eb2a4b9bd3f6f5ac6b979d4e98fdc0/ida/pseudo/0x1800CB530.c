__int64 __fastcall sub_1800CB530(char *Destination, int a2, unsigned int a3, unsigned __int8 *a4)
{
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  char *v16; // r10
  int v17; // eax
  __int64 v18; // r8
  char v20[8]; // [rsp+20h] [rbp-38h] BYREF
  char Buffer[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v22; // [rsp+30h] [rbp-28h]
  __int64 v23; // [rsp+38h] [rbp-20h]
  char v24; // [rsp+40h] [rbp-18h]

  if ( a4 == nullptr || *a4 == 0 )
    return 4294967294LL;
  v7 = a4;
  do
  {
    v8 = v7[byte_1804A786C - a4];
    v9 = *v7 - v8;
    if ( v9 != 0 )
      break;
    ++v7;
  }
  while ( v8 != 0 );
  if ( v9 != 0 )
  {
    v10 = a4;
    do
    {
      v11 = v10[byte_1804A7870 - a4];
      v12 = *v10 - v11;
      if ( v12 != 0 )
        break;
      ++v10;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
    {
      v13 = a4;
      do
      {
        v14 = v13[byte_1804A7874 - a4];
        v15 = *v13 - v14;
        if ( v15 != 0 )
          break;
        ++v13;
      }
      while ( v14 != 0 );
      if ( v15 != 0 )
        return 4294967294LL;
    }
  }
  v16 = (char *)(&unk_1804A7878 - (_UNKNOWN *)a4);
  *(_QWORD *)Buffer = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  do
  {
    v17 = (unsigned __int8)v16[(_QWORD)a4];
    v18 = (unsigned int)*a4 - v17;
    if ( (_DWORD)v18 != 0 )
      break;
    ++a4;
  }
  while ( v17 != 0 );
  if ( (int)v18 < 0 )
  {
    sub_18012FB50(a3, v20, v18, a4);
    return sub_1800CB420(Destination, a2, v20);
  }
  else
  {
    snprintf(Buffer, 0x18u, "%ld", a3);
    return sub_1800CB420(Destination, a2, Buffer);
  }
}
