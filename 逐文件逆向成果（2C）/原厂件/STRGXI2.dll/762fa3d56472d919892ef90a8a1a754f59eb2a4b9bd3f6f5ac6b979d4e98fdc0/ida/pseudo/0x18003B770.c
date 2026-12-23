__int64 __fastcall sub_18003B770(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const char *a5, unsigned int a6)
{
  __int64 v9; // rbx
  unsigned __int8 *v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  int v13; // edx
  const char *v14; // rax
  __int64 v15; // rax

  if ( a1 == 0 || a2 == 0 || a4 == 0 && a5 != nullptr )
    return 0;
  v9 = sub_18003B8F0(a1, a2, a6);
  if ( v9 == 0 )
    return 0;
  while ( 1 )
  {
    if ( *(_DWORD *)v9 == 0 )
    {
      v10 = *(unsigned __int8 **)(v9 + 48);
      if ( v10 != nullptr )
      {
        if ( a3 == 0 )
          goto LABEL_16;
        v11 = a3 - (_QWORD)v10;
        do
        {
          v12 = v10[v11];
          v13 = *v10 - v12;
          if ( v13 != 0 )
            break;
          ++v10;
        }
        while ( v12 != 0 );
        if ( v13 == 0 )
        {
LABEL_16:
          if ( a4 == 0 )
            return v9;
          v14 = (const char *)sub_180088D20(v9, a4);
          if ( v14 != nullptr && (a5 == nullptr || strcmp(a5, v14) == 0) )
            return v9;
        }
      }
    }
    if ( a6 != 1 )
    {
      v9 = *(_QWORD *)(v9 + 8);
      goto LABEL_31;
    }
    if ( *(_QWORD *)(v9 + 32) == 0 )
      break;
    v9 = *(_QWORD *)(v9 + 32);
LABEL_31:
    if ( v9 == 0 )
      return 0;
  }
  if ( v9 == a2 )
    return 0;
  if ( *(_QWORD *)(v9 + 8) != 0 )
  {
    v9 = *(_QWORD *)(v9 + 8);
    goto LABEL_31;
  }
  v15 = *(_QWORD *)(v9 + 24);
  if ( v15 == 0 || v15 == a2 )
    return 0;
  if ( *(_QWORD *)(v15 + 8) != 0 )
  {
LABEL_29:
    v9 = *(_QWORD *)(v15 + 8);
    goto LABEL_31;
  }
  while ( 1 )
  {
    v15 = *(_QWORD *)(v15 + 24);
    if ( v15 == a2 || v15 == 0 )
      return 0;
    if ( *(_QWORD *)(v15 + 8) != 0 )
      goto LABEL_29;
  }
}
