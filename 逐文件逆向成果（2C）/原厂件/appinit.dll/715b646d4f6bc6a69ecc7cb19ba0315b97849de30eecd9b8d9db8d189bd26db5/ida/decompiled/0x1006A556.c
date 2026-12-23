BOOL __cdecl sub_1006A556(int a1, unsigned __int8 *a2, char *a3)
{
  char *v3; // edx
  unsigned __int8 v5; // cl
  char v6; // al
  int v7; // eax
  unsigned __int8 v8; // al
  unsigned __int8 v9; // cl
  char v11; // al
  char v12; // al
  unsigned __int8 v13; // cl
  char v14; // cl
  int v15; // eax

  v3 = a3;
  while ( 1 )
  {
    v5 = *a2;
    v6 = a2[1];
    v7 = v6 != 0 ? sub_1006FA03(v6, v5) : *(unsigned __int8 *)(v5 + a1 + 72);
    if ( v7 != 5 )
      break;
LABEL_18:
    if ( *a2 != *v3 )
      return false;
    v8 = v3[1];
    v9 = a2[1];
    v3 += 2;
    a2 += 2;
LABEL_14:
    if ( v9 != v8 )
      return false;
  }
  if ( v7 == 6 )
  {
LABEL_17:
    v12 = *v3;
    v13 = *a2;
    ++v3;
    ++a2;
    if ( v13 != v12 )
      return false;
    goto LABEL_18;
  }
  if ( v7 == 7 )
  {
    v11 = *v3++;
    ++a2;
    if ( v5 != v11 )
      return false;
    goto LABEL_17;
  }
  if ( v7 == 22 || v7 > 23 && (v7 <= 27 || v7 == 29) )
  {
    if ( *v3 != v5 )
      return false;
    v8 = a2[1];
    v9 = v3[1];
    a2 += 2;
    v3 += 2;
    goto LABEL_14;
  }
  v14 = v3[1];
  if ( v14 != 0 )
    v15 = sub_1006FA03(v14, *v3);
  else
    v15 = *(unsigned __int8 *)((unsigned __int8)*v3 + a1 + 72);
  return v15 < 5 || v15 > 7 && v15 != 22 && (v15 <= 23 || v15 > 27 && v15 != 29);
}
