__int64 __fastcall sub_180094770(unsigned int *a1, const CHAR *a2, const CHAR *a3, int a4)
{
  FILE *v9; // rbx
  FILE *v10; // rbp
  unsigned int v11; // esi
  size_t v12; // rdi
  const CHAR *v13; // rcx
  char v14; // al
  char *v15; // rax
  _BYTE v16[15664]; // [rsp+20h] [rbp-5188h] BYREF
  char Str[1040]; // [rsp+3D50h] [rbp-1458h] BYREF
  _BYTE Buffer[4096]; // [rsp+4160h] [rbp-1048h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 805;
  if ( (unsigned int)sub_18004A9F0(a2, 0) == -1 )
    return 813;
  v9 = sub_180031CA0(a2, aR_10);
  if ( v9 == nullptr )
    return 818;
  v10 = sub_180031CA0(a3, aWb_5);
  if ( v10 != nullptr )
  {
    v11 = 0;
    if ( feof(v9) == 0 )
    {
      while ( 1 )
      {
        memset(Buffer, 0, sizeof(Buffer));
        v12 = fread(Buffer, 1u, 0x1000u, v9);
        if ( v12 != 4096 && ferror(v9) != 0 )
          break;
        if ( fwrite(Buffer, 1u, v12, v10) != v12 )
          break;
        if ( feof(v9) != 0 )
          goto LABEL_16;
      }
      v11 = 816;
    }
LABEL_16:
    fclose(v9);
    fclose(v10);
    if ( v11 != 0 )
    {
      return v11;
    }
    else
    {
      sub_1800929C0((__int64)v16);
      v13 = a3;
      do
      {
        v14 = *v13++;
        v13[Str - a3 - 1] = v14;
      }
      while ( v14 != 0 );
      v15 = strrchr(Str, 92);
      if ( v15 != nullptr )
        *v15 = 0;
      return sub_18008BAD0(a1, a3, (__int64)Str, a4);
    }
  }
  else
  {
    fclose(v9);
    return 818;
  }
}
