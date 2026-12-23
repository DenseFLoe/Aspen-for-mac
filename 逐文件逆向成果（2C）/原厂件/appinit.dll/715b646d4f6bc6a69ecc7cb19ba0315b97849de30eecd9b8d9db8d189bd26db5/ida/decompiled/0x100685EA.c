BOOL __cdecl sub_100685EA(int a1, char *a2, char *a3)
{
  char *v3; // edx
  char v5; // cl
  int v6; // eax
  char v7; // al
  char v8; // cl
  char v10; // al
  char v11; // al
  char v12; // cl
  int v13; // eax

  v3 = a3;
  while ( 1 )
  {
    v5 = *a2;
    v6 = *a2 != 0 ? sub_1006FA03(v5, a2[1]) : *(unsigned __int8 *)((unsigned __int8)a2[1] + a1 + 72);
    if ( v6 != 5 )
      break;
LABEL_18:
    if ( *a2 != *v3 )
      return false;
    v7 = v3[1];
    v8 = a2[1];
    v3 += 2;
    a2 += 2;
LABEL_14:
    if ( v8 != v7 )
      return false;
  }
  if ( v6 == 6 )
  {
LABEL_17:
    v11 = *v3;
    v12 = *a2;
    ++v3;
    ++a2;
    if ( v12 != v11 )
      return false;
    goto LABEL_18;
  }
  if ( v6 == 7 )
  {
    v10 = *v3++;
    ++a2;
    if ( v5 != v10 )
      return false;
    goto LABEL_17;
  }
  if ( v6 == 22 || v6 > 23 && (v6 <= 27 || v6 == 29) )
  {
    if ( *v3 != v5 )
      return false;
    v7 = a2[1];
    v8 = v3[1];
    a2 += 2;
    v3 += 2;
    goto LABEL_14;
  }
  if ( *v3 != 0 )
    v13 = sub_1006FA03(*v3, v3[1]);
  else
    v13 = *(unsigned __int8 *)((unsigned __int8)v3[1] + a1 + 72);
  return v13 < 5 || v13 > 7 && v13 != 22 && (v13 <= 23 || v13 > 27 && v13 != 29);
}
