__int64 __fastcall sub_1800B3A50(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r10
  __int64 v11; // r9
  int v12; // edx
  int v13; // r8d

  sub_180025630(2u, off_1804A3B70[0], 478, aEntered_52);
  if ( a1 == nullptr )
    return 2501;
  *a3 = 0;
  v7 = *a1;
  v8 = 2504;
  if ( !sub_180024DA0(v7) )
  {
    while ( 1 )
    {
      v9 = (unsigned __int8 *)sub_180024DB0(v7);
      v10 = v9;
      if ( v9 != nullptr )
      {
        v11 = a2 - (_QWORD)v9;
        do
        {
          v12 = v9[v11];
          v13 = *v9 - v12;
          if ( v13 != 0 )
            break;
          ++v9;
        }
        while ( v12 != 0 );
        if ( v13 == 0 )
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
