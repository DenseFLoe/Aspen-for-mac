errno_t __cdecl _splitpath_s(
        const char *FullPath,
        char *Drive,
        size_t DriveCount,
        char *Dir,
        size_t DirCount,
        char *Filename,
        size_t FilenameCount,
        char *Ext,
        size_t ExtCount)
{
  int v10[8]; // [esp+0h] [ebp-28h] BYREF
  int v11; // [esp+20h] [ebp-8h]
  int v12; // [esp+24h] [ebp-4h]

  v10[0] = (int)Drive;
  v10[1] = DriveCount;
  v10[2] = (int)Dir;
  v10[3] = DirCount;
  v10[4] = (int)Filename;
  v10[5] = FilenameCount;
  v10[6] = (int)Ext;
  LOBYTE(v12) = 0;
  v10[7] = ExtCount;
  LOBYTE(v11) = 0;
  return common_splitpath_internal<char,<lambda_d0e06544430b8e766e3b5891f443121a>,<lambda_f08ea5b68bbffb4b310393ee25ffbd6b>>(
           (char *)FullPath,
           (int)v10);
}
