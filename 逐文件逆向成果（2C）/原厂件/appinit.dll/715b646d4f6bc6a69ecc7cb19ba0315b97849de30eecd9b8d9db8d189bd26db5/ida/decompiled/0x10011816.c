int __cdecl sub_10011816(char *a1, char *a2, const CHAR *a3, int a4, char *Str, int a6, char *a7, int a8, int a9)
{
  const char *v9; // ecx
  const CHAR *v10; // eax
  const CHAR *v11; // eax
  const char *v12; // eax
  int v13; // ecx
  char *v14; // eax
  int result; // eax
  char *v16; // ebp
  int v17; // ebx
  CHAR *v18; // eax
  char *v19; // esi
  size_t v20; // eax
  const char *v21; // esi
  char *v22; // edi
  int v23; // ebp
  char *v24; // edi
  int v25; // eax
  int v26; // ebx
  char *v27; // esi
  const char **v28; // eax
  size_t v29; // esi
  bool v30; // zf
  const char *v31; // [esp-Ch] [ebp-2F4Ch]
  const char *v32; // [esp-4h] [ebp-2F44h]
  int v33; // [esp+10h] [ebp-2F30h]
  int v34; // [esp+14h] [ebp-2F2Ch] BYREF
  int v35; // [esp+18h] [ebp-2F28h]
  size_t v36; // [esp+1Ch] [ebp-2F24h]
  int v37; // [esp+20h] [ebp-2F20h]
  int v38; // [esp+24h] [ebp-2F1Ch]
  char v39[256]; // [esp+28h] [ebp-2F18h] BYREF
  char String[3200]; // [esp+128h] [ebp-2E18h] BYREF
  char Destination[3200]; // [esp+DA8h] [ebp-2198h] BYREF
  int v42; // [esp+1A28h] [ebp-1518h] BYREF
  char Source[5392]; // [esp+1A30h] [ebp-1510h] BYREF

  v33 = 0;
  v35 = 0;
  v37 = 0;
  v9 = Default;
  v10 = Default;
  if ( a7 != nullptr )
    v10 = a7;
  v32 = v10;
  v11 = Default;
  if ( a3 != nullptr )
    v11 = a3;
  v31 = v11;
  v12 = Default;
  if ( a2 != nullptr )
    v12 = a2;
  if ( a1 != nullptr )
    v9 = a1;
  v34 = 50;
  sub_100149D8(2, off_103ECF80[0], 1152, "( %s, %s, %s, %d, %s )", v9, v12, v31, a6, v32);
  memset(Destination, 0, sizeof(Destination));
  v13 = 50;
  v14 = Source;
  do
  {
    *v14 = 0;
    v14 += 108;
    --v13;
  }
  while ( v13 != 0 );
  memset(String, 0, sizeof(String));
  result = sub_10011ACE(a1, a2, (int)a3, (int)&v34, (int)&v42, a6, 0, a7, a9, 1);
  if ( result == 0 )
  {
    v16 = Str;
    v17 = 0;
    v38 = 0;
    *Str = 0;
    v18 = sub_1000C6B9();
    v19 = v18;
    if ( v18 != nullptr )
    {
      v20 = strlen(v18);
      strncpy(String, v19, v20 + 1);
      free(v19);
    }
    if ( a8 == 1 && String[0] != 0 )
    {
      v21 = (const char *)sub_1001453B(String, "~");
      if ( v21 == nullptr )
        return -939519993;
      v22 = Destination;
      v23 = 0;
      do
      {
        if ( strlen(v21) < 0x40 )
        {
          strcpy(v22, v21);
          ++v23;
          v22 += 64;
        }
        v21 = (const char *)sub_1001453B(nullptr, "~");
      }
      while ( v21 != nullptr );
      v33 = v23;
      v16 = Str;
    }
    if ( Source[0] != 0 )
    {
      v24 = Source;
      while ( 1 )
      {
        if ( v17 >= v34 )
          return 0;
        v36 = strlen(v24);
        if ( a8 != 1 )
        {
          if ( v35 != 0 )
            goto LABEL_38;
          goto LABEL_32;
        }
        v25 = v33;
        v26 = 0;
        v35 = 0;
        v27 = Destination;
        if ( Destination[0] != 0 )
          break;
LABEL_30:
        ++v26;
        v27 += 64;
        if ( v26 < v25 && *v27 != 0 )
          break;
LABEL_32:
        v28 = (const char **)sub_1001EA7F(v24);
        if ( v28 != nullptr )
          strcpy(v39, *v28);
        else
          strcpy(v39, v24);
LABEL_38:
        v29 = strlen(v16);
        if ( (int)(strlen(v39) + v29) < a4 )
        {
          strcat(v16, v39);
          strcat(v16, (const char *)asc_102DD8D4);
        }
        v24 += 108;
        v17 = v38 + 1;
        v30 = *v24 == 0;
        ++v38;
        if ( v30 )
          return 0;
      }
      if ( strcmp(v27, v24) == 0 )
      {
        strcpy(v39, v24);
        v35 = 1;
        goto LABEL_38;
      }
      v25 = v33;
      goto LABEL_30;
    }
    return 0;
  }
  return result;
}
