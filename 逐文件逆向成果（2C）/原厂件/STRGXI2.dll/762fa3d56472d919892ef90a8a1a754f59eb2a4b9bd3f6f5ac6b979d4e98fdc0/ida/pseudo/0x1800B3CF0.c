__int64 __fastcall sub_1800B3CF0(__int64 *a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // r10
  __int64 v13; // r9
  int v14; // edx
  int v15; // r8d

  v8 = 0;
  sub_180025630(2u, off_1804A3B80[0], 641, aEntered_55);
  if ( a1 == nullptr || a3 == nullptr || a4 == nullptr )
    return 2501;
  *a4 = 0;
  *a3 = -1;
  v9 = *a1;
  v10 = 2504;
  if ( !sub_180024DA0(v9) )
  {
    while ( 1 )
    {
      v11 = (unsigned __int8 *)sub_180024DB0(v9);
      v12 = v11;
      if ( v11 != nullptr )
      {
        v13 = a2 - (_QWORD)v11;
        do
        {
          v14 = v11[v13];
          v15 = *v11 - v14;
          if ( v15 != 0 )
            break;
          ++v11;
        }
        while ( v14 != 0 );
        if ( v15 == 0 )
          break;
      }
      ++v8;
      v9 = sub_180024DF0(v9);
      if ( sub_180024DA0(v9) )
        return 2504;
    }
    *a4 = v12;
    v10 = 0;
    *a3 = v8;
  }
  return v10;
}
