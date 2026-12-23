int __cdecl _wopenfile(wchar_t *FileName, _WORD *a2, int ShareFlag, int a4)
{
  return common_openfile<wchar_t>(FileName, a2, ShareFlag, a4);
}
