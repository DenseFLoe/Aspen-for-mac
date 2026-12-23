__int64 __fastcall sub_180074830(int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned __int8 *v5; // rax
  __int64 v6; // r9
  int v7; // edx
  int v8; // r8d

  v3 = qword_18056F5A0[a1];
  if ( v3 == 0 )
    return 0;
  v4 = *(_QWORD *)(v3 + 8080);
  if ( sub_180024DA0(v4) || sub_180024DA0(v4) )
    return 0;
  while ( 1 )
  {
    v5 = (unsigned __int8 *)sub_180024DB0(v4);
    v6 = a2 - (_QWORD)v5;
    do
    {
      v7 = v5[v6];
      v8 = *v5 - v7;
      if ( v8 != 0 )
        break;
      ++v5;
    }
    while ( v7 != 0 );
    if ( v8 == 0 )
      break;
    v4 = sub_180024DF0(v4);
    if ( sub_180024DA0(v4) )
      return 0;
  }
  return v4;
}
