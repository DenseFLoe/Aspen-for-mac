unsigned int __cdecl sub_1018B660(int a1, int a2, unsigned int a3, const char *a4)
{
  _DWORD *v4; // eax
  unsigned int result; // eax
  _DWORD *v6; // esi
  int v7; // eax
  int v8; // ebp
  unsigned int *v9; // eax
  int i; // ecx
  unsigned int v11; // esi
  bool v12; // zf
  int v13; // ecx
  unsigned int *v14; // ecx
  char *v15; // ecx
  char *v16; // esi
  char v17; // al
  const char *v18; // eax
  char *v19; // ecx
  int v20; // esi
  char v21; // al

  if ( a2 == 11 )
  {
    v4 = *(_DWORD **)(a1 + 72);
    if ( v4 != nullptr && *v4 != 0 && v4[1] != 0 )
      return *v4;
    else
      return 0;
  }
  else if ( (a2 == 13 || a2 == 15 || a2 == 17) && a4 == nullptr )
  {
    sub_100F7360(38, 172, 67, (int)"crypto\\engine\\eng_ctrl.c", 79);
    return -1;
  }
  else if ( a2 == 13 )
  {
    v6 = *(_DWORD **)(a1 + 72);
    if ( v6 != nullptr && (v7 = sub_1018B5D0(v6, a4)) >= 0 )
    {
      return v6[4 * v7];
    }
    else
    {
      sub_100F7360(38, 172, 137, (int)"crypto\\engine\\eng_ctrl.c", 87);
      return -1;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( v8 == 0 )
      goto LABEL_44;
    v9 = *(unsigned int **)(a1 + 72);
    for ( i = 0; ; ++i )
    {
      v11 = *v9;
      if ( *v9 == 0 || v9[1] == 0 )
        break;
      v12 = v11 == a3;
      if ( v11 >= a3 )
        goto LABEL_24;
      v9 += 4;
    }
    v12 = v11 == a3;
LABEL_24:
    if ( v12 && i >= 0 )
    {
      v13 = v8 + 16 * i;
      switch ( a2 )
      {
        case 12:
          if ( sub_1018B640((_DWORD *)(v13 + 16)) )
            result = 0;
          else
            result = *v14;
          break;
        case 14:
          result = strlen(*(const char **)(v13 + 4));
          break;
        case 15:
          v15 = *(char **)(v13 + 4);
          v16 = (char *)a4;
          do
          {
            v17 = *v15;
            *v16++ = *v15++;
          }
          while ( v17 != 0 );
          result = strlen(a4);
          break;
        case 16:
          v18 = *(const char **)(v13 + 8);
          if ( v18 == nullptr )
            v18 = (const char *)off_1040C58C;
          result = strlen(v18);
          break;
        case 17:
          v19 = *(char **)(v13 + 8);
          if ( v19 == nullptr )
            v19 = (char *)off_1040C58C;
          v20 = a4 - v19;
          do
          {
            v21 = *v19;
            v19[v20] = *v19;
            ++v19;
          }
          while ( v21 != 0 );
          result = strlen(a4);
          break;
        case 18:
          result = *(_DWORD *)(v13 + 12);
          break;
        default:
          sub_100F7360(38, 172, 110, (int)"crypto\\engine\\eng_ctrl.c", 121);
          return -1;
      }
    }
    else
    {
LABEL_44:
      sub_100F7360(38, 172, 138, (int)"crypto\\engine\\eng_ctrl.c", 98);
      return -1;
    }
  }
  return result;
}
