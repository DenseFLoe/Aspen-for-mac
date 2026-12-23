__int64 __fastcall sub_1800CCE00(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char *v6; // rax
  char *v7; // rcx
  __int64 v8; // rbx
  char v9; // dl
  __int64 v11; // rax
  int v12; // r8d
  unsigned int v13; // r8d
  char *v14; // rax
  char *v15; // rdx
  __int64 v16; // rbx
  char v17; // cl
  char Buffer[24]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 0 )
  {
    v11 = sub_180024DB0(a1);
    v12 = *(_DWORD *)(v11 + 32);
    if ( v12 == -1 )
      return 0;
    v13 = v12 - *(_DWORD *)(v11 + 36);
    if ( a2 <= v13 )
    {
      return 0;
    }
    else
    {
      sprintf(Buffer, "%lu", v13);
      v14 = sub_180035770(asc_1804A792C, 2, (__int64)aInsufficientUs_11, (__int64)Buffer);
      v15 = v14;
      v16 = a3 - (_QWORD)v14;
      do
      {
        v17 = *v15++;
        v15[v16 - 1] = v17;
      }
      while ( v17 != 0 );
      free(v14);
      return 1;
    }
  }
  else
  {
    v6 = sub_180035770(asc_1804A78F4, 1, (__int64)aInternalError_47, a4);
    v7 = v6;
    v8 = a3 - (_QWORD)v6;
    do
    {
      v9 = *v7++;
      v7[v8 - 1] = v9;
    }
    while ( v9 != 0 );
    free(v6);
    return 2;
  }
}
