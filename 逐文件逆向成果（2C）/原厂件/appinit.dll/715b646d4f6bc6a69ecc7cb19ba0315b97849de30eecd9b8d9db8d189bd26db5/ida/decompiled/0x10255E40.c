FILE *__cdecl sub_10255E40(const wchar_t *Buffer, LPCWCH lpWideCharStr)
{
  FILE *v2; // ecx
  FILE *result; // eax
  const WCHAR *v4; // esi
  CHAR *v5; // eax
  CHAR *v6; // esi
  FILE *Stream; // [esp+0h] [ebp-4h] BYREF

  Stream = v2;
  result = (FILE *)Buffer;
  if ( Buffer != nullptr )
  {
    v4 = lpWideCharStr;
    if ( lpWideCharStr != nullptr )
    {
      _wfopen_s(&Stream, Buffer, aA_4);
      result = Stream;
      if ( Stream != nullptr )
      {
        if ( ftell(Stream) == 0 )
        {
          LOWORD(Buffer) = -17425;
          BYTE2(Buffer) = -65;
          fwrite(&Buffer, 3u, 1u, Stream);
        }
        v5 = sub_1023A8D0(v4);
        v6 = v5;
        if ( v5 != nullptr )
        {
          fputs(v5, Stream);
          memset(v6, 0, strlen(v6));
          free(v6);
        }
        return (FILE *)fclose(Stream);
      }
    }
  }
  return result;
}
