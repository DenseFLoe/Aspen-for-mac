int __cdecl sub_100228C1(int a1, char *Destination, int a3, int a4)
{
  int v5; // edi
  DWORD CurrentProcessId_0; // eax
  int v7; // ebp
  const char *v8; // ecx
  const char *v9; // ecx
  const char *v10; // ecx
  DWORD (__cdecl **v11)(char *); // ebp
  char Source[200]; // [esp+4h] [ebp-C8h] BYREF

  if ( Destination == nullptr )
    return 11;
  *Destination = 0;
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_104058AC, 464, "id - %d, iUC - %d ", a1, a4);
  v5 = sub_1000D92F();
  if ( v5 == 0 )
  {
    sub_1000D597();
    v5 = sub_1000D92F();
  }
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v7 = sub_1000D7AC(v5, CurrentProcessId_0);
  if ( v7 == 0 )
    return 12;
  if ( a4 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( dword_104F6D9C != 0 )
      {
        v8 = *(const char **)(dword_104F6D9C + 36);
        if ( v8 != nullptr )
          goto LABEL_13;
      }
      v8 = (const char *)(v7 + 144);
    }
    else
    {
      if ( a1 != 2 )
        goto LABEL_16;
      if ( dword_104F6D9C != 0 )
      {
        v8 = *(const char **)(dword_104F6D9C + 32);
        if ( v8 != nullptr )
          goto LABEL_13;
      }
      v8 = (const char *)(v7 + 176);
    }
    if ( *v8 != 0 )
    {
LABEL_13:
      strncpy(Destination, v8, a3 - 1);
LABEL_37:
      sub_100154B2(Destination);
      return 0;
    }
  }
LABEL_16:
  if ( dword_104F6D9C == 0 )
    goto LABEL_30;
  switch ( a1 )
  {
    case 1:
      v9 = *(const char **)(dword_104F6D9C + 36);
      break;
    case 2:
      v9 = *(const char **)(dword_104F6D9C + 32);
      break;
    case 3:
      v9 = *(const char **)(dword_104F6D9C + 68);
      break;
    case 4:
      v9 = *(const char **)(dword_104F6D9C + 72);
      break;
    default:
      goto LABEL_30;
  }
  if ( v9 != nullptr )
    strncpy(Destination, v9, a3 - 1);
LABEL_30:
  if ( *Destination != 0 )
    goto LABEL_37;
  v10 = *(const char **)(v7 + 4 * a1 + 76);
  if ( v10 != nullptr )
  {
    strncat(Destination, v10, a3 - 1);
    goto LABEL_37;
  }
  v11 = *(DWORD (__cdecl ***)(char *))(v7 + 76);
  if ( v11 == nullptr )
    return 12;
  v11[a1 - 1](Source);
  *Destination = 0;
  strncat(Destination, Source, a3 - 1);
  if ( sub_10022837(a1, v11) )
    goto LABEL_37;
  return 0;
}
