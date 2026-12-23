int __cdecl putc(int Character, FILE *Stream)
{
  return fputc(Character, Stream);
}
