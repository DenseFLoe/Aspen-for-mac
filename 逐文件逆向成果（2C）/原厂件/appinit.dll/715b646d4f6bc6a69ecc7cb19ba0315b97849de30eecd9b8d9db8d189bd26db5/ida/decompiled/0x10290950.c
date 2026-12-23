int __stdcall sub_10290950(void *a1, size_t Size, wchar_t *FileName, char *a4)
{
  _BYTE *v4; // esi
  const wchar_t *v5; // esi
  _BYTE *v6; // eax
  _BYTE *v7; // ebx
  char *v8; // edi
  size_t v9; // esi
  void **v10; // edi
  char **ObjectItem; // esi
  int v12; // eax
  int v13; // eax
  char *Context; // [esp+14h] [ebp-120h] BYREF
  const wchar_t *v16; // [esp+18h] [ebp-11Ch]
  FILE *Stream; // [esp+1Ch] [ebp-118h] BYREF
  char String[256]; // [esp+20h] [ebp-114h] BYREF
  _DWORD v19[2]; // [esp+120h] [ebp-14h] BYREF
  char Delimiter[4]; // [esp+128h] [ebp-Ch] BYREF
  __int16 v21; // [esp+12Ch] [ebp-8h]

  if ( a1 == nullptr || Size == 0 || FileName == nullptr || a4 == nullptr )
    return 0;
  v19[0] = -481111581;
  v19[1] = -783880210;
  v4 = sub_1027C230((int)v19, nullptr, nullptr, 0);
  if ( !sub_1027A610(&Stream, FileName, (wchar_t *)v4) )
  {
    sub_1027BC80(v4);
    return 0;
  }
  sub_1027BC80(v4);
  fseek(Stream, 0, 2);
  v5 = (const wchar_t *)(ftell(Stream) + 1);
  v16 = v5;
  fseek(Stream, 0, 0);
  if ( (unsigned int)v5 > 0xFA000 )
  {
    fclose(Stream);
    return 0;
  }
  v6 = malloc((size_t)v5);
  v7 = v6;
  if ( v6 == nullptr )
    return 0;
  v8 = (char *)v5 - 1;
  v9 = fread(v6, 1u, (size_t)v5 - 1, Stream);
  fclose(Stream);
  v7[(_DWORD)v16 - 1] = 0;
  if ( (char *)v9 != v8
    || (*(_DWORD *)Delimiter = -464198711,
        v21 = -4239,
        memset(String, 0, 0xFFu),
        Context = nullptr,
        v10 = (void **)cJSON_Parse(v7),
        ObjectItem = (char **)v10,
        v10 == nullptr)
    || (sub_1027BF70((unsigned __int8 *)Delimiter, nullptr, nullptr, 0), !sub_1027AC60(String, 0xFFu, a4)) )
  {
LABEL_23:
    free(v7);
    return 0;
  }
  v16 = (const wchar_t *)strtok_s(String, Delimiter, &Context);
  if ( v16 != nullptr )
  {
    while ( 1 )
    {
      LOBYTE(v12) = cJSON_IsObject((int)ObjectItem);
      if ( v12 == 0 )
        break;
      ObjectItem = (char **)cJSON_GetObjectItem((_anonymous_namespace_ *)ObjectItem, v16);
      v16 = (const wchar_t *)strtok_s(nullptr, Delimiter, &Context);
      if ( v16 == nullptr )
        goto LABEL_16;
    }
LABEL_22:
    cJSON_Delete(v10);
    if ( v7 == nullptr )
      return 0;
    goto LABEL_23;
  }
LABEL_16:
  LOBYTE(v13) = cJSON_IsString((int)ObjectItem);
  if ( v13 == 0 )
    goto LABEL_22;
  if ( ObjectItem != nullptr )
  {
    memset(a1, 0, Size);
    if ( !sub_1027AC60((char *)a1, Size, ObjectItem[4]) )
      goto LABEL_22;
  }
  cJSON_Delete(v10);
  if ( v7 != nullptr )
    free(v7);
  return 1;
}
