int __cdecl ftell(FILE *Stream)
{
  return common_ftell<long>(Stream);
}
