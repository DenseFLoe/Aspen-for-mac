__int64 __fastcall sub_180074510(__int64 *a1, char *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  __int64 v9; // rbx
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  char *v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  int v20; // eax
  char *v21; // rax
  __int64 v22; // r9
  int v23; // edx
  int v24; // r8d
  __int64 v25; // [rsp+40h] [rbp+8h] BYREF

  v9 = *a1;
  v25 = *a1;
  v14 = sub_180025470(0x3Cu);
  v15 = v14;
  if ( v14 != nullptr )
  {
    v17 = a2;
    v18 = (char *)v14 - a2;
    do
    {
      v19 = *v17++;
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
    v20 = a7;
    v15[8] = a3;
    v15[9] = a4;
    v15[10] = v20;
    v15[11] = a5;
    v15[12] = a6;
    v15[13] = a8;
    v15[14] = a9;
    if ( sub_180024DA0(v25) || *a2 == 0 )
    {
LABEL_12:
      sub_180024E40(&v25, (__int64)v15);
      *a1 = v25;
      return (unsigned int)sub_180008840() == 18;
    }
    else
    {
      while ( 1 )
      {
        v21 = (char *)sub_180024DB0(v9);
        v22 = a2 - v21;
        do
        {
          v23 = (unsigned __int8)v21[v22];
          v24 = (unsigned __int8)*v21 - v23;
          if ( v24 != 0 )
            break;
          ++v21;
        }
        while ( v23 != 0 );
        if ( v24 == 0 )
          break;
        v9 = sub_180024DF0(v9);
        if ( v9 == 0 )
          goto LABEL_12;
      }
      free(v15);
      return 2;
    }
  }
  else
  {
    sub_180025630(4u, off_18049D750[0], 4304, (const char *)0x12);
    return 1;
  }
}
