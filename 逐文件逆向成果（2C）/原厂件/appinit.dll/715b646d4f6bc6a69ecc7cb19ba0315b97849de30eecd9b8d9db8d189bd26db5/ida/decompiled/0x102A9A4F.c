void __cdecl _makepath(char *Buffer, const char *Drive, const char *Dir, const char *Filename, const char *Ext)
{
  common_makepath_s<char>(Buffer, 0xFFFFFFFF, Drive, Dir, Filename, Ext);
}
