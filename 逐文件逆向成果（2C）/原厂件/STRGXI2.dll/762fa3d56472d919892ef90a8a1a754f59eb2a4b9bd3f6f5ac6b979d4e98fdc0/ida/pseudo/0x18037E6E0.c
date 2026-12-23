void __cdecl makepath(char *Buffer, const char *Drive, const char *Dir, const char *Filename, const char *Ext)
{
  makepath_s(Buffer, 0xFFFFFFFFFFFFFFFFuLL, Drive, Dir, Filename, Ext);
}
