char __cdecl sub_102175C0(int a1, size_t *Src)
{
  size_t v2; // eax
  size_t Size; // [esp+4h] [ebp-448h]
  size_t v5; // [esp+8h] [ebp-444h]
  size_t v6; // [esp+18h] [ebp-434h]
  const char *v7; // [esp+2Ch] [ebp-420h]
  FILE *Stream; // [esp+40h] [ebp-40Ch]
  char v9; // [esp+47h] [ebp-405h]
  char Buffer[1024]; // [esp+48h] [ebp-404h] BYREF

  v9 = 0;
  if ( *(_DWORD *)(a1 + 16) != 0 )
  {
    v6 = strlen(&byte_102D48B1);
    std::string::assign(Src, (void *)&byte_102D48B1, v6);
    v7 = (const char *)a1;
    if ( *(_DWORD *)(a1 + 20) >= 0x10u )
      v7 = *(const char **)a1;
    Stream = fopen(v7, "r");
    if ( Stream != nullptr )
    {
      while ( feof(Stream) == 0 )
      {
        v2 = fread(Buffer, 1u, 0x3FFu, Stream);
        if ( v2 != 0 )
        {
          if ( v2 >= 0x400 )
            __report_rangecheckfailure(1024, Size, v5, v7, v7);
          Buffer[v2] = 0;
          v5 = strlen(Buffer);
          Size = v5;
          sub_10200730(Src, Buffer, v5);
        }
      }
      v9 = 1;
      fclose(Stream);
    }
  }
  return v9;
}
