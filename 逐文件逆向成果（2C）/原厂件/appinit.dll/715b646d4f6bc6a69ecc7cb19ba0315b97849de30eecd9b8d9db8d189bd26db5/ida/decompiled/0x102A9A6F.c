void __cdecl _wmakepath(
        wchar_t *Buffer,
        const wchar_t *Drive,
        const wchar_t *Dir,
        const wchar_t *Filename,
        const wchar_t *Ext)
{
  common_makepath_s<wchar_t>(Buffer, 0xFFFFFFFF, Drive, Dir, Filename, Ext);
}
