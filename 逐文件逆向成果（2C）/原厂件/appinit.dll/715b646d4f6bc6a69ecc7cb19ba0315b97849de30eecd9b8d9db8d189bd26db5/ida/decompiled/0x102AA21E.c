// Microsoft VisualC universal runtime
void __cdecl _splitpath_0(const char *FullPath, char *Drive, char *Dir, char *Filename, char *Ext)
{
  int v5[8]; // [esp+0h] [ebp-28h] BYREF
  int v6; // [esp+20h] [ebp-8h]
  int v7; // [esp+24h] [ebp-4h]

  v5[0] = (int)Drive;
  LOBYTE(v7) = 0;
  LOBYTE(v6) = 0;
  v5[1] = Drive != nullptr ? 3 : 0;
  v5[2] = (int)Dir;
  v5[3] = Dir != nullptr ? 0x100 : 0;
  v5[4] = (int)Filename;
  v5[5] = Filename != nullptr ? 0x100 : 0;
  v5[6] = (int)Ext;
  v5[7] = Ext != nullptr ? 0x100 : 0;
  common_splitpath_internal<wchar_t,<lambda_8eb4cbd7e5fad28d6877d8a0675ba243>,<lambda_3a1c82f6b6432f82785f79f79d4ce8a8>>(
    (wchar_t *)FullPath,
    (int)v5);
}
