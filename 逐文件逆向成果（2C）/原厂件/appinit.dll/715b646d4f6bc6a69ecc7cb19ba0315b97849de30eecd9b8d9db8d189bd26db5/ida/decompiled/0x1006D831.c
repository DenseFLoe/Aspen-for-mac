int __cdecl sub_1006D831(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ecx
  int result; // eax
  int v7; // eax
  char v8; // bl
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13; // bl
  int v14; // eax
  char v15; // cl
  int v16; // eax

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  v7 = (unsigned __int8)*a2;
  v8 = a2[1];
  if ( v8 != 0 )
    v9 = sub_1006FA03(v8, v7);
  else
    v9 = *(unsigned __int8 *)(v7 + a1 + 72);
  v10 = v9 - 20;
  if ( v10 != 0 )
  {
    v11 = v10 - 2;
    if ( v11 != 0 && (v12 = v11 - 2) != 0 )
    {
      if ( v12 == 3 )
      {
        return sub_1006D742(a1, v4 + 2, v5, a4);
      }
      else
      {
        *a4 = v4;
        return 0;
      }
    }
    else
    {
      do
      {
        v4 += 2;
        if ( v4 == v5 )
          return -1;
        v13 = v4[1];
        if ( v13 != 0 )
          v14 = sub_1006FA03(v13, *v4);
        else
          v14 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
        if ( v14 < 9 )
          goto LABEL_32;
        if ( v14 <= 10 || v14 == 21 )
          goto LABEL_31;
      }
      while ( v14 == 22 || v14 == 24 );
      if ( v14 != 30 )
        goto LABEL_32;
      if ( v4 + 2 == v5 )
        return -1;
      v15 = v4[3];
      v16 = v15 != 0 ? sub_1006FA03(v15, v4[2]) : *(unsigned __int8 *)((unsigned __int8)v4[2] + a1 + 72);
      if ( v16 >= 9 && (v16 <= 10 || v16 == 21 || v16 == 30) )
LABEL_32:
        result = 0;
      else
LABEL_31:
        result = 16;
      *a4 = v4;
    }
  }
  else
  {
    *a4 = v4 + 2;
    return 33;
  }
  return result;
}
