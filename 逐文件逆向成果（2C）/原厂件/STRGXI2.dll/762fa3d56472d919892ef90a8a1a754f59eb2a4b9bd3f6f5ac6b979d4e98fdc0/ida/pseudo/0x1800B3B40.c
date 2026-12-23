__int64 __fastcall sub_1800B3B40(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v7; // rbx
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r10
  unsigned __int8 *v11; // rax
  __int64 v12; // r9
  int v13; // edx
  int v14; // r8d

  sub_180025630(2u, off_1804A3B70[0], 520, aEntered_53);
  if ( a1 == nullptr )
    return 2501;
  *a3 = 0;
  v7 = *a1;
  v8 = 2504;
  if ( !sub_180024DA0(v7) )
  {
    while ( 1 )
    {
      v9 = sub_180024DB0(v7);
      v10 = v9;
      if ( v9 != 0 )
      {
        v11 = (unsigned __int8 *)(v9 + 18);
        v12 = a2 - (_QWORD)v11;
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
          break;
      }
      v7 = sub_180024DF0(v7);
      if ( sub_180024DA0(v7) )
        return v8;
    }
    *a3 = v10;
    return 0;
  }
  return v8;
}
