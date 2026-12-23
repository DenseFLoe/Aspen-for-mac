int __cdecl sub_10253170(unsigned __int8 a1, char *a2, char a3, int *a4, char *a5, int *a6)
{
  char *v6; // esi
  char v8; // cl
  char *v9; // eax
  int v10; // edx
  int v11; // eax
  int v13; // [esp+Ch] [ebp-4h]
  char v14; // [esp+2Ch] [ebp+1Ch]

  v6 = a5;
  v8 = *a5;
  v13 = *a6;
  if ( *a5 != 0 )
  {
    v9 = a2;
    v14 = *a5;
    while ( 2 )
    {
      switch ( a3 )
      {
        case 1:
          goto LABEL_36;
        case 8:
          v10 = sub_10252B90(v14, v9);
          goto LABEL_35;
        case 9:
          v10 = ((unsigned __int64)-(__int64)sub_10252B90(v14, v9) >> 32) + 1;
          goto LABEL_35;
        case 10:
          goto LABEL_11;
        case 11:
          v10 = (unsigned __int8)(v8 - 48) > 9u;
          goto LABEL_35;
        case 12:
          if ( v8 == 95 || v8 >= 97 && v8 <= 122 || (unsigned __int8)(v8 - 65) <= 0x19u )
            goto LABEL_36;
LABEL_11:
          if ( (unsigned __int8)(v8 - 48) <= 9u )
            goto LABEL_36;
          goto LABEL_37;
        case 13:
          if ( v8 == 95
            || v8 >= 97 && v8 <= 122
            || (unsigned __int8)(v8 - 65) <= 0x19u
            || (unsigned __int8)(v8 - 48) <= 9u )
          {
            goto LABEL_19;
          }
          v10 = 1;
          goto LABEL_35;
        case 14:
          if ( v8 == 32 || v8 == 9 || v8 == 10 || v8 == 13 || v8 == 12 || v8 == 11 )
            goto LABEL_36;
          goto LABEL_37;
        case 15:
          if ( v8 == 32 || v8 == 9 || v8 == 10 || v8 == 13 || v8 == 12 || v8 == 11 )
LABEL_19:
            v10 = 0;
          else
            v10 = 1;
          goto LABEL_35;
        default:
          v10 = a1 == v8;
LABEL_35:
          if ( v10 != 0 )
          {
LABEL_36:
            ++*a6;
            ++v6;
            v9 = a2;
            v8 = *v6;
            v14 = *v6;
            if ( *v6 != 0 )
              continue;
          }
LABEL_37:
          if ( v6 >= a5 )
            goto LABEL_38;
          goto LABEL_40;
      }
    }
  }
LABEL_38:
  while ( 1 )
  {
    v11 = sub_10252E50(a4, v6--, a6);
    if ( v11 != 0 )
      break;
    --*a6;
    if ( v6 < a5 )
    {
LABEL_40:
      *a6 = v13;
      return 0;
    }
  }
  return 1;
}
