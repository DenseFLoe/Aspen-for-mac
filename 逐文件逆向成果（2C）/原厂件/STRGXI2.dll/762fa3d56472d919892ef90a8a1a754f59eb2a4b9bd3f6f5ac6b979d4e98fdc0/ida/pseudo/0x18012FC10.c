__int64 __fastcall sub_18012FC10(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rax
  int v5; // r10d
  int v6; // edx
  char *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // eax

  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) != 0 );
  v5 = 0;
  v6 = 1;
  *a2 = 0;
  if ( (unsigned int)v4 <= 5 )
  {
    if ( (_DWORD)v4 != 5 )
      goto LABEL_9;
    v7 = aTei;
    do
    {
      v8 = (unsigned __int8)v7[a1 - (_QWORD)aTei];
      v9 = (unsigned __int8)*v7 - v8;
      if ( v9 != 0 )
        break;
      ++v7;
    }
    while ( v8 != 0 );
    if ( v9 >= 0 )
    {
LABEL_9:
      v10 = v4 - 1;
      v11 = v10;
      if ( v10 < 0 )
      {
LABEL_14:
        *a2 = v5;
        return 0;
      }
      while ( 1 )
      {
        v12 = *(char *)(v11 + a1) - 32;
        if ( v12 >= 0x5F )
          break;
        v5 += v6 * v12;
        if ( v11 != 0 )
          v6 *= 95;
        if ( --v11 < 0 )
          goto LABEL_14;
      }
    }
  }
  return 4294967293LL;
}
