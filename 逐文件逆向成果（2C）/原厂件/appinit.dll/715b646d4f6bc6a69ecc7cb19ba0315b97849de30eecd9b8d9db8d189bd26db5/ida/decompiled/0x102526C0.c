void __cdecl sub_102526C0(const char **Buffer)
{
  const char **v1; // esi
  unsigned int v2; // ecx
  const char *v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edi
  const char *v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // edi
  const char *v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // edi
  const char *v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // edi
  const char *v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // edi
  const char *v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // edi
  const char *v21; // ecx
  unsigned int v22; // ecx
  void *v23; // edi
  const char *v24; // ebx
  const char *v25; // edx
  const char *v26; // ecx
  const char *v27; // eax
  size_t v28; // esi
  const char **v29; // eax
  FILE *Stream; // [esp+4h] [ebp-Ch] BYREF
  const char *v31; // [esp+8h] [ebp-8h]
  const char *v32; // [esp+Ch] [ebp-4h]

  v1 = Buffer;
  if ( Buffer != nullptr )
  {
    v2 = *Buffer != nullptr ? strlen(*Buffer) : 0;
    v3 = Buffer[1];
    v4 = v3 != nullptr ? strlen(v3) : 0;
    v5 = v2 + v4;
    v6 = Buffer[2];
    v7 = v6 != nullptr ? strlen(v6) : 0;
    v8 = v7 + v5;
    v9 = Buffer[3];
    v10 = v9 != nullptr ? strlen(v9) : 0;
    v11 = v10 + v8;
    v12 = Buffer[4];
    v13 = v12 != nullptr ? strlen(v12) : 0;
    v14 = v13 + v11;
    v15 = Buffer[5];
    v16 = v15 != nullptr ? strlen(v15) : 0;
    v17 = v16 + v14;
    v18 = Buffer[6];
    v19 = v18 != nullptr ? strlen(v18) : 0;
    v20 = v19 + v17;
    v21 = Buffer[7];
    v22 = v21 != nullptr ? strlen(v21) : 0;
    v23 = malloc(v20 + v22 + 63);
    if ( v23 != nullptr )
    {
      Buffer = (const char **)v1[7];
      if ( Buffer == nullptr )
        Buffer = (const char **)&byte_102D48B1;
      v32 = v1[6];
      if ( v32 == nullptr )
        v32 = &byte_102D48B1;
      v31 = v1[5];
      if ( v31 == nullptr )
        v31 = &byte_102D48B1;
      Stream = (FILE *)v1[4];
      if ( Stream == nullptr )
        Stream = (FILE *)&byte_102D48B1;
      v24 = v1[3];
      if ( v24 == nullptr )
        v24 = &byte_102D48B1;
      v25 = v1[2];
      if ( v25 == nullptr )
        v25 = &byte_102D48B1;
      v26 = v1[1];
      if ( v26 == nullptr )
        v26 = &byte_102D48B1;
      v27 = *v1;
      if ( *v1 == nullptr )
        v27 = &byte_102D48B1;
      sub_10245710(
        (int)v23,
        (int)"com: %s ur: %s cap: %s con: %s ast: %s ses: %s rep: %s fls: %s",
        v27,
        v26,
        v25,
        v24,
        (const char *)Stream,
        v31,
        v32,
        (const char *)Buffer);
      Buffer = nullptr;
      v28 = sub_10245140(v23, strlen((const char *)v23) + 1, nullptr, &Buffer);
      if ( v28 != 0 )
      {
        if ( Buffer == nullptr )
        {
LABEL_51:
          memset(v23, 0, strlen((const char *)v23));
          free(v23);
          return;
        }
        _wfopen_s(&Stream, OldFileName, L"wb");
        if ( Stream != nullptr )
        {
          fwrite(Buffer, 1u, v28, Stream);
          fclose(Stream);
        }
      }
      v29 = Buffer;
      if ( Buffer != nullptr )
      {
        if ( v28 != 0 )
        {
          memset(Buffer, 0, v28);
          v29 = Buffer;
        }
        free(v29);
        Buffer = nullptr;
      }
      goto LABEL_51;
    }
  }
}
