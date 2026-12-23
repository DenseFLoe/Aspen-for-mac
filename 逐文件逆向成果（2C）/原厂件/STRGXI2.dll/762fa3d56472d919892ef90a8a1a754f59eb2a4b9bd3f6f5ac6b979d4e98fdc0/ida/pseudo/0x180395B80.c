errno_t __cdecl makepath_s(
        char *Buffer,
        size_t BufferCount,
        const char *Drive,
        const char *Dir,
        const char *Filename,
        const char *Ext)
{
  __int64 v8; // rdi
  char *v9; // rbx
  const unsigned __int8 *v10; // rdx
  char v11; // al
  unsigned __int8 *v12; // rax
  const char *v13; // rcx
  const char *v14; // rcx
  int *v15; // rax
  errno_t v16; // ebx

  if ( Buffer == nullptr || BufferCount == 0 )
  {
    v15 = errno();
    v16 = 22;
    goto LABEL_32;
  }
  v8 = 0;
  v9 = Buffer;
  if ( Drive != nullptr && *Drive != 0 )
  {
    v8 = 2;
    if ( BufferCount <= 2 )
      goto $error_return$47;
    *Buffer = *Drive;
    Buffer[1] = 58;
    v9 = Buffer + 2;
  }
  v10 = (const unsigned __int8 *)Dir;
  if ( Dir != nullptr && *Dir != 0 )
  {
    while ( ++v8 < BufferCount )
    {
      v11 = *v10++;
      *v9++ = v11;
      if ( *v10 == 0 )
      {
        v12 = mbsdec((const unsigned __int8 *)Dir, v10);
        if ( *v12 != 47 && *v12 != 92 )
        {
          if ( ++v8 >= BufferCount )
            goto $error_return$47;
          *v9++ = 92;
        }
        goto LABEL_15;
      }
    }
    goto $error_return$47;
  }
LABEL_15:
  v13 = Filename;
  if ( Filename != nullptr )
  {
    while ( *v13 != 0 )
    {
      if ( ++v8 >= BufferCount )
        goto $error_return$47;
      *v9++ = *v13++;
    }
  }
  v14 = Ext;
  if ( Ext == nullptr || *Ext == 0 )
  {
LABEL_28:
    if ( v8 + 1 <= BufferCount )
    {
      *v9 = 0;
      return 0;
    }
    goto $error_return$47;
  }
  if ( *Ext == 46 )
    goto LABEL_27;
  if ( ++v8 < BufferCount )
  {
    *v9++ = 46;
LABEL_27:
    while ( *v14 != 0 )
    {
      if ( ++v8 >= BufferCount )
        goto $error_return$47;
      *v9++ = *v14++;
    }
    goto LABEL_28;
  }
$error_return$47:
  *Buffer = 0;
  v15 = errno();
  v16 = 34;
LABEL_32:
  *v15 = v16;
  invalid_parameter_noinfo();
  return v16;
}
