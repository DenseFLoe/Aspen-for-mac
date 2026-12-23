__int64 __fastcall sub_18005EC80(int a1, __int64 a2, char *a3, int *a4)
{
  _QWORD *v5; // r14
  int v8; // ecx
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 i; // rdi
  _BYTE *v13; // rdx
  char Buffer[112]; // [rsp+20h] [rbp-B8h] BYREF

  v5 = &qword_1804FC650[a1];
  if ( *v5 == 0 )
    return 1;
  v8 = 1007;
  if ( *(int *)(*v5 + 11220LL) < 1007 )
    v8 = *(_DWORD *)(*v5 + 11220LL);
  v9 = 0;
  v10 = 0;
  v11 = v8;
  if ( v8 <= 0 )
    return 1;
  for ( i = 15320; ; i += 8 )
  {
    if ( v9 >= 7 )
    {
      v13 = *(_BYTE **)(i + *v5);
      if ( v13 == nullptr )
        return 1;
    }
    else
    {
      v13 = (_BYTE *)(17LL * v9 + *v5 + 15252LL);
    }
    sub_18002F740(Buffer, v13, 101);
    if ( (unsigned int)sub_18000B620(Buffer, a3) != 0 )
      break;
    ++v10;
    ++v9;
    if ( v10 >= v11 )
      return 1;
  }
  *a4 = v9;
  return 0;
}
