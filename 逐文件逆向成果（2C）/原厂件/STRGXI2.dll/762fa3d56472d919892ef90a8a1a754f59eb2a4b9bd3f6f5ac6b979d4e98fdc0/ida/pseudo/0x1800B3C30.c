__int64 __fastcall sub_1800B3C30(__int64 *a1, int a2, __int64 *a3)
{
  int v6; // edi
  __int64 v8; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rax

  v6 = 0;
  sub_180025630(2u, off_1804A3B78[0], 597, aEntered_54);
  if ( a1 == nullptr )
    return 2501;
  *a3 = 0;
  v8 = *a1;
  v9 = 2504;
  if ( !sub_180024DA0(v8) )
  {
    while ( 1 )
    {
      v10 = sub_180024DB0(v8);
      if ( v10 != 0 && v6 == a2 )
        break;
      ++v6;
      v8 = sub_180024DF0(v8);
      if ( sub_180024DA0(v8) )
        return v9;
    }
    *a3 = v10;
    return 0;
  }
  return v9;
}
