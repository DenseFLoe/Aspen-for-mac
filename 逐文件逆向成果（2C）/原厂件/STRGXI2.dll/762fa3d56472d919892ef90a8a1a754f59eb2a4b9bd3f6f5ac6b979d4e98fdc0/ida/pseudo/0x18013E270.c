__int64 __fastcall sub_18013E270(unsigned int a1, const CHAR *a2)
{
  unsigned __int8 *v5; // rax
  char *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int8 *v10; // rax
  char *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  FILE *v16; // rdi
  unsigned int v17; // ebx

  if ( a2 == nullptr )
    return 30;
  v5 = (unsigned __int8 *)a2;
  v6 = (char *)(aStderr_0 - a2);
  do
  {
    v7 = (unsigned __int8)v6[(_QWORD)v5];
    v8 = *v5 - (unsigned int)v7;
    if ( (_DWORD)v8 != 0 )
      break;
    ++v5;
  }
  while ( (_DWORD)v7 != 0 );
  if ( (_DWORD)v8 != 0 )
  {
    v10 = (unsigned __int8 *)a2;
    v11 = (char *)(aStdout_0 - a2);
    do
    {
      v12 = (unsigned __int8)v11[(_QWORD)v10];
      v13 = *v10 - (unsigned int)v12;
      if ( (_DWORD)v13 != 0 )
        break;
      ++v10;
    }
    while ( (_DWORD)v12 != 0 );
    if ( (_DWORD)v13 != 0 )
    {
      v15 = sub_1801493D0(a2, aA_10);
      v16 = (FILE *)v15;
      if ( v15 != 0 )
      {
        v17 = sub_18013E370(a1, v15);
        fclose(v16);
        return v17;
      }
      else
      {
        return 34;
      }
    }
    else
    {
      v14 = sub_180374DA8(v12, v13, v11, a2);
      return sub_18013E370(a1, v14 + 48);
    }
  }
  else
  {
    v9 = sub_180374DA8(v7, v8, v6, a2);
    return sub_18013E370(a1, v9 + 96);
  }
}
