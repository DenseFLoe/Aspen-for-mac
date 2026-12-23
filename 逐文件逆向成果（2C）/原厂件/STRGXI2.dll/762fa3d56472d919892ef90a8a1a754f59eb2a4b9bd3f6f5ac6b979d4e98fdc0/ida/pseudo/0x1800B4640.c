__int64 __fastcall sub_1800B4640(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // r9
  int v8; // edx
  int v9; // r8d

  if ( a1 == nullptr )
    return 0;
  v4 = *a1;
  if ( sub_180024DA0(*a1) )
    return 0;
  while ( 1 )
  {
    v5 = sub_180024DB0(v4);
    if ( v5 != 0 )
    {
      v6 = (unsigned __int8 *)(v5 + 80);
      v7 = a2 - (_QWORD)v6;
      do
      {
        v8 = v6[v7];
        v9 = *v6 - v8;
        if ( v9 != 0 )
          break;
        ++v6;
      }
      while ( v8 != 0 );
      if ( v9 == 0 )
        break;
    }
    v4 = sub_180024DF0(v4);
    if ( sub_180024DA0(v4) )
      return 0;
  }
  return 1;
}
