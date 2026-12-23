int __cdecl sub_1001323B(char *Source, char *a2, int a3, int a4, int a5, char *a6, _DWORD *a7, int a8, int a9)
{
  int v9; // ebx
  int v11; // eax
  int v12; // esi
  void *v13; // eax
  void *v14; // ebp
  void *v15; // edi
  const char *v16; // eax
  void *v17; // ebp
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  char *v22; // ebp
  int v23; // eax
  int v24; // edi
  int v26; // [esp+10h] [ebp-580h]
  int v27; // [esp+14h] [ebp-57Ch] BYREF
  void *Block; // [esp+18h] [ebp-578h]
  char v29[12]; // [esp+1Ch] [ebp-574h] BYREF
  char v30[12]; // [esp+28h] [ebp-568h] BYREF
  char v31[12]; // [esp+34h] [ebp-55Ch] BYREF
  char v32[12]; // [esp+40h] [ebp-550h] BYREF
  char Str[36]; // [esp+4Ch] [ebp-544h] BYREF
  char Destination[96]; // [esp+70h] [ebp-520h] BYREF
  char v35[64]; // [esp+D0h] [ebp-4C0h] BYREF
  char v36[128]; // [esp+110h] [ebp-480h] BYREF
  char Str1[1024]; // [esp+190h] [ebp-400h] BYREF

  v9 = 0;
  v27 = 61;
  v36[0] = 0;
  if ( strlen(Source) > 0x40 )
    return 11;
  strcpy(Destination, Source);
  v11 = sub_1000D546();
  v12 = v11;
  if ( a9 == 1 )
    sub_1000D8E6(v11 | 8);
  if ( a9 != 2 && sub_1000C428(Destination, a2) != 0 )
  {
    sub_1000D8E6(v12);
    strcpy(a6, "LS_NO_CONTACT_SERVER");
    return -939519992;
  }
  sub_1000D8E6(v12);
  sub_100117CD(Destination, 93);
  sub_100116B3((int)a2, Destination, 93);
  if ( a7 != nullptr )
  {
    if ( a7[2] > 0x1Eu )
      return 11;
    sub_1020DAB0(v29, "%ld", *a7);
    sub_1020DAB0(v31, "%ld", a7[1]);
    sub_1020DAB0(v30, "%ld", a7[2]);
    if ( sub_10023C4F(a7 + 3, a7[2], v35, &v27) != 0 )
      return 11;
    v26 = 1;
  }
  else
  {
    strcpy(v29, "challenge");
    strcpy(v31, "challenge");
    strcpy(v30, "challenge");
    strcpy(v35, "challenge");
    v26 = 0;
  }
  v13 = (void *)sub_10023853("###", 9);
  v14 = v13;
  if ( v13 == nullptr )
  {
    sub_100149D8(4, off_103ED000[0], 1716, (const char *)0x26);
    return -939519993;
  }
  v15 = (void *)sub_10023AF3(v13);
  free(v14);
  if ( v15 == nullptr )
  {
    sub_100149D8(4, off_103ED000[0], 1726, (const char *)0x26);
    return -939519993;
  }
  if ( a9 == 2 )
  {
    strcpy(v36, "no-net");
  }
  else
  {
    v16 = (const char *)sub_1000D290();
    if ( v16 == nullptr )
    {
      free(v15);
      return 1;
    }
    strcpy(v36, v16);
  }
  v17 = (void *)sub_1000CA76((char *)v15, v36);
  Block = v17;
  free(v15);
  if ( v17 == nullptr )
  {
    v18 = sub_1000D091() - 25;
    if ( v18 == 0 )
      return 3;
    v19 = v18 - 2;
    if ( v19 == 0 )
      return 5;
    v20 = v19 - 6;
    if ( v20 != 0 )
    {
      v21 = v20 - 1;
      if ( v21 != 0 && (unsigned int)(v21 - 1) >= 2 )
        return -939519992;
    }
    return 14;
  }
  strcpy(v32, byte_102E4434);
  strcpy(Str, byte_102E4434);
  v22 = (char *)sub_10022DBF(v17);
  free(Block);
  if ( v22 == nullptr )
    return 25;
  v23 = sub_1002334D("###", 4, v22, (char)Str1);
  if ( v23 != 0 )
    v23 = sub_1002334D("###", 3, v22, (char)Destination);
  if ( v23 == -1 )
  {
    v9 = 25;
  }
  else if ( v23 != 0 || strcmp(Str1, "ERROR_FOLLOWS") == 0 || strcmp(Str1, "error") == 0 )
  {
    v9 = sub_10024FD7(a6, -939519985);
  }
  else if ( v26 != 0 )
  {
    v24 = unknown_libname_126(v32);
    *a7 = 0;
    if ( strlen(Str) == 2 * v24 )
    {
      *a7 = v24;
      sub_10023B80(Str, 2 * v24, a7 + 1, a7);
    }
    else
    {
      *a7 = 0;
    }
  }
  free(v22);
  return v9;
}
