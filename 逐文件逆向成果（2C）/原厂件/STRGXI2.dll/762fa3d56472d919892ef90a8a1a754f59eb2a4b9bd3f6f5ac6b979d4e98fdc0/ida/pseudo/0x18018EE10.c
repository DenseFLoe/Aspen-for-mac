__int64 sub_18018EE10()
{
  char *v0; // rax
  unsigned __int8 *v1; // rcx
  int v2; // edx
  int v3; // r8d
  unsigned __int8 *v4; // rcx
  char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx

  if ( qword_1805589E8 == 0 )
    return qword_180551230;
  v0 = *(char **)(qword_1805589E8 + 32);
  if ( v0 == nullptr )
    return 0;
  v1 = *(unsigned __int8 **)(qword_1805589E8 + 32);
  do
  {
    v2 = v1[aNone_6 - v0];
    v3 = *v1 - v2;
    if ( v3 != 0 )
      break;
    ++v1;
  }
  while ( v2 != 0 );
  if ( v3 == 0 )
    return 0;
  v4 = *(unsigned __int8 **)(qword_1805589E8 + 32);
  v5 = (char *)(aStdout_4 - v0);
  do
  {
    v6 = (unsigned __int8)v5[(_QWORD)v4];
    v7 = *v4 - (unsigned int)v6;
    if ( (_DWORD)v7 != 0 )
      break;
    ++v4;
  }
  while ( (_DWORD)v6 != 0 );
  if ( (_DWORD)v7 == 0 )
    return sub_180374DA8(v4, v6, v7, v5) + 48;
  v9 = (char *)(aStderr_4 - v0);
  do
  {
    v10 = (unsigned __int8)v9[(_QWORD)v0];
    v11 = (unsigned __int8)*v0 - (unsigned int)v10;
    if ( (_DWORD)v11 != 0 )
      break;
    ++v0;
  }
  while ( (_DWORD)v10 != 0 );
  if ( (_DWORD)v11 == 0 )
    return sub_180374DA8(v10, v11, v9, v5) + 96;
  else
    return 0;
}
