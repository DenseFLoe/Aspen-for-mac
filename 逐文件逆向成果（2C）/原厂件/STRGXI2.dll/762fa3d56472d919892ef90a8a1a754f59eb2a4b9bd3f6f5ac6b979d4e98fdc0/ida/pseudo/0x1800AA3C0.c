__int64 __fastcall sub_1800AA3C0(unsigned int a1, const CHAR *a2)
{
  unsigned __int8 *v5; // rax
  char *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  __int64 v13; // rax
  FILE *v14; // rax
  FILE *v15; // rdi
  unsigned int v16; // ebx

  if ( a2 == nullptr )
    return 30;
  v5 = (unsigned __int8 *)a2;
  v6 = (char *)(aStderr - a2);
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
    do
    {
      v11 = v10[aStdout - a2];
      v12 = *v10 - v11;
      if ( v12 != 0 )
        break;
      ++v10;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
    {
      v14 = sub_180031CA0(a2, aA_7);
      v15 = v14;
      if ( v14 != nullptr )
      {
        v16 = sub_1800AA4C0(a1, v14);
        fclose(v15);
        return v16;
      }
      else
      {
        return 34;
      }
    }
    else
    {
      v13 = ((__int64 (*)(void))sub_180374DA8)();
      return sub_1800AA4C0(a1, v13 + 48);
    }
  }
  else
  {
    v9 = sub_180374DA8(v7, v8, v6, a2);
    return sub_1800AA4C0(a1, v9 + 96);
  }
}
