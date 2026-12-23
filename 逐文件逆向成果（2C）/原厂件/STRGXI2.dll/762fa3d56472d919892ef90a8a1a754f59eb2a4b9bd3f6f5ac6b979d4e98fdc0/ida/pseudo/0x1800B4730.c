__int64 __fastcall sub_1800B4730(__int64 *a1, __int64 a2)
{
  unsigned int v5; // esi
  unsigned __int8 *v6; // rax
  __int64 v7; // r8
  int v8; // ecx
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rcx

  sub_180025630(2u, off_1804A3B68[0], 434, aEntered_57);
  if ( a1 == nullptr )
    return 2501;
  v5 = 2504;
  if ( !sub_180024DA0(*a1) )
  {
    while ( 1 )
    {
      v6 = (unsigned __int8 *)sub_180024DB0(*a1);
      if ( v6 != nullptr )
      {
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
      v10 = *a1;
      v11 = *(_QWORD *)(v10 + 8);
      a1 = (__int64 *)(v10 + 8);
      if ( sub_180024DA0(v11) )
        return 2504;
    }
    v5 = 0;
    *a1 = *(_QWORD *)(*a1 + 8);
  }
  return v5;
}
