__int64 __fastcall sub_180040F20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int8 *v8; // rcx
  int v9; // edx
  int v10; // r8d
  unsigned __int8 *v11; // rax
  __int64 v12; // r8
  int v13; // ecx
  int v14; // edx

  for ( i = a1; !sub_180024DA0(i); i = sub_180024DF0(i) )
  {
    v6 = sub_180024DB0(i);
    v7 = v6;
    if ( v6 == 0 )
      break;
    v8 = (unsigned __int8 *)(v6 + 24);
    do
    {
      v9 = v8[a2 - (v6 + 24)];
      v10 = *v8 - v9;
      if ( v10 != 0 )
        break;
      ++v8;
    }
    while ( v9 != 0 );
    if ( v10 == 0 )
      return v7;
    v11 = (unsigned __int8 *)(v6 + 124);
    v12 = a3 - (_QWORD)v11;
    do
    {
      v13 = v11[v12];
      v14 = *v11 - v13;
      if ( v14 != 0 )
        break;
      ++v11;
    }
    while ( v13 != 0 );
    if ( v14 == 0 )
      return v7;
  }
  return 0;
}
