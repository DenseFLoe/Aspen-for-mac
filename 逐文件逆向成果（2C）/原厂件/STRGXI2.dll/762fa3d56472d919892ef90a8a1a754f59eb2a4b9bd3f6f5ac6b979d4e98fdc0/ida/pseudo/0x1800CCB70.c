__int64 __fastcall sub_1800CCB70(int a1, int a2, __int64 a3, int a4, int a5, int a6, int a7, _DWORD *a8, int a9)
{
  int v9; // ebx
  __int64 v10; // r15
  int v14; // edi
  __int64 i; // rcx
  _DWORD *v17; // rdx
  int v18; // eax
  __int64 v19; // rax
  int j; // esi
  _DWORD *v21; // rcx

  v9 = 0;
  v10 = qword_18056F5A0[a1];
  v14 = 0;
  sub_180061710(a1);
  for ( i = *(_QWORD *)(v10 + 8088); i != 0; i = *(_QWORD *)(i + 64) )
  {
    v17 = *(_DWORD **)i;
    if ( *(_QWORD *)(*(_QWORD *)i + 64LL) == a3 )
    {
      v18 = *(_DWORD *)(i + 16);
      if ( v18 == a2 && v17[22] == a4 && v17[20] == a5 && v17[30] == a7 )
      {
        *(_DWORD *)(i + 16) = v18 - 1;
        if ( a6 == 1 && *(_DWORD *)(i + 20) == 0 )
        {
          *(_DWORD *)(i + 20) = 1;
          a6 = 0;
        }
        if ( v17[31] == -1 )
          ++v14;
      }
    }
  }
  if ( a9 == 1 )
    --v14;
  if ( *a8 == 1 )
    LOBYTE(v9) = v14 >= 1;
  v19 = *(_QWORD *)(v10 + 8088);
  for ( j = a2 - 1; v19 != 0; v19 = *(_QWORD *)(v19 + 64) )
  {
    v21 = *(_DWORD **)v19;
    if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) == a3
      && *(_DWORD *)(v19 + 16) == j
      && v21[22] == a4
      && v21[20] == a5
      && v21[30] == a7 )
    {
      *(_DWORD *)(v19 + 24) = v9;
    }
  }
  *a8 = v9;
  return 0;
}
