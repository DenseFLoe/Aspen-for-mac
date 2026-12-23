int __cdecl fputs(const char *Buffer, FILE *Stream)
{
  int v3; // eax
  char *v4; // esi
  int v5; // edx
  int v6; // ecx
  char *v7; // edi
  _DWORD v8[3]; // [esp+0h] [ebp-1Ch] BYREF
  FILE *v9; // [esp+Ch] [ebp-10h] BYREF
  FILE *v10; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+14h] [ebp-8h] BYREF

  if ( Buffer == nullptr || Stream == nullptr )
    goto LABEL_2;
  if ( (Stream->_flag & 0x1000) != 0 )
    goto LABEL_15;
  v3 = _fileno(Stream);
  v4 = (char *)&__badioinfo;
  if ( v3 == -1 || v3 == -2 )
  {
    v6 = v3 >> 6;
    v7 = (char *)&__badioinfo;
    v5 = v3 & 0x3F;
  }
  else
  {
    v5 = v3 & 0x3F;
    v6 = v3 >> 6;
    v7 = (char *)*(&__pioinfo + (v3 >> 6)) + 56 * v5;
  }
  if ( v7[41] != 0 )
    goto LABEL_2;
  if ( v3 != -1 && v3 != -2 )
    v4 = (char *)*(&__pioinfo + v6) + 56 * v5;
  if ( (v4[45] & 1) == 0 )
  {
LABEL_15:
    v11 = strlen(Buffer);
    v8[0] = &Stream;
    v8[1] = &Buffer;
    v8[2] = &v11;
    v10 = Stream;
    v9 = Stream;
    return __crt_seh_guarded_call<int>::operator()<<lambda_65fd67b065f6eb2f69d2b40e70f741d1>,<lambda_0bd0bd1e46f8138169959d81163ebf0c> &,<lambda_3dd5c5b82bb549ede7d0dd5b9a094995>>(
             &v9,
             (int)v8,
             &v10);
  }
  else
  {
LABEL_2:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
