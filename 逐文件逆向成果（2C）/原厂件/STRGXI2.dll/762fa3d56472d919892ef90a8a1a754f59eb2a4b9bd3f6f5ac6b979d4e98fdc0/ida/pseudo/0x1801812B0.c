__int64 __fastcall sub_1801812B0(char *a1, _BYTE *a2, int *a3, _DWORD *a4)
{
  int v4; // esi
  int v9; // ebp
  __int64 v10; // r8
  char *v11; // r9
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // dl
  char v16; // al
  char v17; // cl
  char v18; // cl
  char v19; // dl
  char v20; // al
  char v21; // cl
  char v22; // cl
  char v23; // dl
  char v24; // al
  char v25; // cl
  char v26; // cl
  char v27; // dl
  char v28; // al
  char v29; // cl
  char v30; // al
  char v31; // cl
  char v32; // cl
  char v33; // dl
  char v34; // al

  v4 = 0;
  v9 = 1;
  if ( a1 == nullptr
    || a2 == nullptr
    || a3 == nullptr
    || *a3 < 7
    || a4 == nullptr
    || (unsigned int)sub_180164D30(a2, 7) != 0 )
  {
    return 4294967294LL;
  }
  *a4 = 0;
  v10 = 0;
  v11 = a1;
  do
  {
    if ( v9 != 1 )
      break;
    v12 = *v11;
    if ( *v11 == 0 )
      break;
    if ( (unsigned __int8)(v12 - 48) <= 9u || (unsigned __int8)(v12 - 65) <= 5u )
    {
      ++v4;
      v9 = 1;
      switch ( v4 )
      {
        case 3:
          v29 = *a1;
          if ( (unsigned __int8)(*a1 - 48) > 9u )
            v30 = (unsigned __int8)(v29 - 65) > 5u ? -1 : v29 - 55;
          else
            v30 = v29 - 48;
          a2[v10] = v30 | 0xC0;
          v31 = a1[1];
          if ( (unsigned __int8)(v31 - 48) > 9u )
            v32 = (unsigned __int8)(v31 - 65) > 5u ? -1 : v31 - 55;
          else
            v32 = v31 - 48;
          v33 = a1[2];
          if ( (unsigned __int8)(v33 - 48) > 9u )
            v34 = (unsigned __int8)(v33 - 65) > 5u ? -1 : v33 - 55;
          else
            v34 = v33 - 48;
          v10 += 2;
          a2[v10 - 1] = v34 + 16 * v32;
          *a4 = 3;
          *a3 = 2;
          break;
        case 5:
          *a2 |= 0x10u;
          v25 = a1[3];
          if ( (unsigned __int8)(v25 - 48) > 9u )
            v26 = (unsigned __int8)(v25 - 65) > 5u ? -1 : v25 - 55;
          else
            v26 = v25 - 48;
          v27 = a1[4];
          if ( (unsigned __int8)(v27 - 48) > 9u )
            v28 = (unsigned __int8)(v27 - 65) > 5u ? -1 : v27 - 55;
          else
            v28 = v27 - 48;
          a2[v10++] = v28 + 16 * v26;
          *a4 = 5;
          *a3 = 3;
          break;
        case 11:
          *a2 |= 0x20u;
          v13 = a1[5];
          if ( (unsigned __int8)(v13 - 48) > 9u )
          {
            if ( (unsigned __int8)(v13 - 65) > 5u )
              v14 = -1;
            else
              v14 = v13 - 55;
          }
          else
          {
            v14 = v13 - 48;
          }
          v15 = a1[6];
          if ( (unsigned __int8)(v15 - 48) > 9u )
          {
            if ( (unsigned __int8)(v15 - 65) > 5u )
              v16 = -1;
            else
              v16 = v15 - 55;
          }
          else
          {
            v16 = v15 - 48;
          }
          a2[v10] = v16 + 16 * v14;
          v17 = a1[7];
          if ( (unsigned __int8)(v17 - 48) > 9u )
          {
            if ( (unsigned __int8)(v17 - 65) > 5u )
              v18 = -1;
            else
              v18 = v17 - 55;
          }
          else
          {
            v18 = v17 - 48;
          }
          v19 = a1[8];
          if ( (unsigned __int8)(v19 - 48) > 9u )
          {
            if ( (unsigned __int8)(v19 - 65) > 5u )
              v20 = -1;
            else
              v20 = v19 - 55;
          }
          else
          {
            v20 = v19 - 48;
          }
          a2[v10 + 1] = v20 + 16 * v18;
          v21 = a1[9];
          if ( (unsigned __int8)(v21 - 48) > 9u )
          {
            if ( (unsigned __int8)(v21 - 65) > 5u )
              v22 = -1;
            else
              v22 = v21 - 55;
          }
          else
          {
            v22 = v21 - 48;
          }
          v23 = a1[10];
          if ( (unsigned __int8)(v23 - 48) > 9u )
          {
            if ( (unsigned __int8)(v23 - 65) > 5u )
              v24 = -1;
            else
              v24 = v23 - 55;
          }
          else
          {
            v24 = v23 - 48;
          }
          v10 += 3;
          a2[v10 - 1] = v24 + 16 * v22;
          *a4 = 11;
          *a3 = 6;
          break;
        default:
          break;
      }
    }
    else
    {
      v9 = 0;
    }
    ++v11;
  }
  while ( v4 < 11 );
  return 0;
}
