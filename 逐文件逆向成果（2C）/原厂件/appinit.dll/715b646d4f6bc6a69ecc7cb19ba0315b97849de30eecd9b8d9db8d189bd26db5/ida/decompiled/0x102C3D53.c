int __cdecl _openfile(char *FileName, _BYTE *a2, int ShareFlag, int a4)
{
  return common_openfile<char>(FileName, a2, ShareFlag, a4);
}
