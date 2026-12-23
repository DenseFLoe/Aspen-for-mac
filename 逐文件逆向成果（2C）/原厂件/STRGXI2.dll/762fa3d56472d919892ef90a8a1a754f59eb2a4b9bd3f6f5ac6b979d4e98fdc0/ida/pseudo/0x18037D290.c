void __cdecl splitpath(const char *FullPath, char *Drive, char *Dir, char *Filename, char *Ext)
{
  splitpath_helper(
    (unsigned __int8 *)FullPath,
    (unsigned __int8 *)Drive,
    -(__int64)(Dir != nullptr) & 0x100,
    (unsigned __int8 *)Filename,
    -(__int64)(Filename != nullptr) & 0x100,
    (unsigned __int8 *)Ext,
    -(__int64)(Ext != nullptr) & 0x100);
}
