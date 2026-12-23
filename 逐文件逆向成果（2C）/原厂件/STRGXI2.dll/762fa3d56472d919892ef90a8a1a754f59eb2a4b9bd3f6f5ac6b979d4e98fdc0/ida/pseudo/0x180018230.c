__int64 __fastcall sub_180018230(unsigned int a1, _BYTE *a2, int a3)
{
  unsigned int v6; // eax
  __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  char v11; // cl
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  sub_180025630(2, off_180477090[0], 593, "( %p, %p, %lu )", a1, a2, a3);
  v6 = sub_180034290(a1, &v13);
  if ( v6 != 0 )
  {
    v7 = v6;
    return sub_180026340(v7, 0);
  }
  if ( a2 != nullptr && a3 != 0 )
  {
    v8 = (char *)(v13 + 1768);
    v9 = -1;
    do
      ++v9;
    while ( v8[v9] != 0 );
    if ( v9 <= (unsigned int)(a3 - 1) )
    {
      v10 = a2 - v8;
      do
      {
        v11 = *v8++;
        v8[v10 - 1] = v11;
      }
      while ( v11 != 0 );
      return 0;
    }
  }
  v7 = 3355447310LL;
  return sub_180026340(v7, 0);
}
