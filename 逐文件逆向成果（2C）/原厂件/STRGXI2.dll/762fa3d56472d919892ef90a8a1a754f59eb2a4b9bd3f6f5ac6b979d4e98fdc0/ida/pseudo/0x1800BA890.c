__int64 __fastcall sub_1800BA890(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // r8d
  char *v7; // rax
  char *v8; // rcx
  __int64 v9; // rbx
  char v10; // dl
  int v12; // [rsp+20h] [rbp-28h] BYREF
  char Buffer[16]; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)sub_1800627E0(a1) != 2 )
    return 0;
  sub_180062810(a1, &v12);
  if ( v12 == -1 )
    return 0;
  v6 = v12 - sub_1800744E0(a1);
  if ( a2 <= v6 )
    return 0;
  sprintf(Buffer, "%lu", v6);
  v7 = sub_180035770(asc_1804A426C, 2, (__int64)aInsufficientTe_6, (__int64)Buffer);
  v8 = v7;
  v9 = a3 - (_QWORD)v7;
  do
  {
    v10 = *v8++;
    v8[v9 - 1] = v10;
  }
  while ( v10 != 0 );
  free(v7);
  return 1;
}
