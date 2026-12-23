__int64 __fastcall sub_18003F140(char *a1, __int64 a2, int (__fastcall *a3)(__int64, __int64))
{
  char v3; // al
  char *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  char *v9; // rbx
  char v10; // al
  __int64 v11; // rcx

  v3 = *a1;
  v6 = a1;
  if ( *a1 == 0 )
    return 0;
  while ( 1 )
  {
    v7 = sub_180089000((unsigned int)v3);
    v8 = a2;
    v9 = (char *)v7;
    if ( v7 != 0 )
      break;
    v11 = (unsigned int)*v6;
LABEL_9:
    if ( a3(v11, v8) < 0 )
      return 0xFFFFFFFFLL;
    v3 = *++v6;
    if ( v3 == 0 )
      return 0;
  }
  if ( a3(38, a2) < 0 )
    return 0xFFFFFFFFLL;
  v10 = *v9;
  if ( *v9 == 0 )
  {
LABEL_7:
    v8 = a2;
    v11 = 59;
    goto LABEL_9;
  }
  while ( a3((unsigned int)v10, a2) >= 0 )
  {
    v10 = *++v9;
    if ( v10 == 0 )
      goto LABEL_7;
  }
  return 0xFFFFFFFFLL;
}
