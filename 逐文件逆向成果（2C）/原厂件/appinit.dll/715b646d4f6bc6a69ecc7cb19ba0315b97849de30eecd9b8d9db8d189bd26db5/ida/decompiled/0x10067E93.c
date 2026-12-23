BOOL __cdecl sub_10067E93(int a1, char *a2, char *a3)
{
  char v5; // cl
  unsigned __int8 v6; // al
  char v7; // al
  bool v8; // zf
  char v9; // al
  char v10; // al
  char v11; // cl
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v15; // al

  while ( 1 )
  {
    v5 = *a2;
    v6 = *(_BYTE *)((unsigned __int8)*a2 + a1 + 72);
    if ( v6 != 5 )
      break;
LABEL_13:
    if ( *a2 != *a3 )
      return false;
    v12 = a2[1];
    v13 = a3[1];
    a3 += 2;
    a2 += 2;
    v8 = v12 == v13;
LABEL_9:
    if ( !v8 )
      return false;
  }
  if ( v6 == 6 )
  {
LABEL_12:
    v10 = *a3;
    v11 = *a2;
    ++a3;
    ++a2;
    if ( v11 != v10 )
      return false;
    goto LABEL_13;
  }
  if ( v6 == 7 )
  {
    v9 = *a3++;
    ++a2;
    if ( v5 != v9 )
      return false;
    goto LABEL_12;
  }
  if ( v6 == 22 || v6 > 0x17u && (v6 <= 0x1Bu || v6 == 29) )
  {
    v7 = *a3;
    ++a2;
    ++a3;
    v8 = v7 == v5;
    goto LABEL_9;
  }
  if ( *a2 == *a3 )
    return true;
  v15 = *(_BYTE *)((unsigned __int8)*a3 + a1 + 72);
  return v15 < 5u || v15 > 7u && v15 != 22 && (v15 <= 0x17u || v15 > 0x1Bu && v15 != 29);
}
