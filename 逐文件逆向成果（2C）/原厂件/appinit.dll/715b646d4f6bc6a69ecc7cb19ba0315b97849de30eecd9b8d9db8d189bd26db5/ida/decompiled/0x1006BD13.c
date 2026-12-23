int __cdecl sub_1006BD13(int a1, int a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ecx
  int result; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13; // cl
  int v14; // eax

  v4 = (char *)a2;
  v5 = a3;
  if ( (char *)a2 == a3 )
    return -1;
  v7 = *(unsigned __int8 *)(a2 + 1);
  if ( *(_BYTE *)a2 != 0 )
    v8 = sub_1006FA03(*(_BYTE *)a2, v7);
  else
    v8 = *(unsigned __int8 *)(v7 + a1 + 72);
  v9 = v8 - 20;
  if ( v9 != 0 )
  {
    v10 = v9 - 2;
    if ( v10 != 0 && (v11 = v10 - 2) != 0 )
    {
      if ( v11 == 3 )
      {
        return sub_1006BC24(a1, v4 + 2, v5, a4);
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
        if ( *v4 != 0 )
          v12 = sub_1006FA03(*v4, v4[1]);
        else
          v12 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
        if ( v12 < 9 )
          goto LABEL_32;
        if ( v12 <= 10 || v12 == 21 )
          goto LABEL_31;
      }
      while ( v12 == 22 || v12 == 24 );
      if ( v12 != 30 )
        goto LABEL_32;
      if ( v4 + 2 == v5 )
        return -1;
      v13 = v4[2];
      v14 = v13 != 0 ? sub_1006FA03(v13, v4[3]) : *(unsigned __int8 *)((unsigned __int8)v4[3] + a1 + 72);
      if ( v14 >= 9 && (v14 <= 10 || v14 == 21 || v14 == 30) )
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
