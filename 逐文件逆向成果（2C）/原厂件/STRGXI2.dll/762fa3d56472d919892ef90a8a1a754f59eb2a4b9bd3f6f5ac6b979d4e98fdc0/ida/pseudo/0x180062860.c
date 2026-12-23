__int64 __fastcall sub_180062860(int a1, int a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = qword_1804FC630;
  v4 = sub_180025470(8u);
  v5 = v4;
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v4[1] = a2;
  *v4 = a1;
  if ( !sub_180024DA0(qword_1804FC630) )
  {
    if ( v5[1] > *(_DWORD *)(sub_180024DB0(v8) + 4) )
    {
      if ( sub_180024DF0(v8) != 0 )
      {
        do
        {
          v7 = sub_180024DF0(v8);
          if ( v5[1] <= *(_DWORD *)(sub_180024DB0(v7) + 4) )
            break;
          v8 = v7;
        }
        while ( sub_180024DF0(v7) != 0 );
      }
      sub_180024EE0((__int64)&v8, (__int64)v5);
      return (unsigned int)((unsigned int)sub_180008840() != 18) - 1;
    }
    sub_180024E40(&v8, (__int64)v5);
    if ( (unsigned int)sub_180008840() != 18 )
    {
      qword_1804FC630 = v8;
      return 0;
    }
    free(v5);
    return 0xFFFFFFFFLL;
  }
  sub_180024E40(&qword_1804FC630, (__int64)v5);
  return (unsigned int)((unsigned int)sub_180008840() != 18) - 1;
}
