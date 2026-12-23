__int64 __fastcall sub_18003BBE0(int a1, int a2, int a3)
{
  __int64 v6; // rax
  int v7; // eax
  bool v8; // cc
  char *v9; // rax
  char *v10; // rbx
  int v11; // eax
  int FileHandle; // [rsp+30h] [rbp-2048h] BYREF
  char *v14; // [rsp+38h] [rbp-2040h]
  char *v15; // [rsp+40h] [rbp-2038h]
  _BYTE Buf[8192]; // [rsp+48h] [rbp-2030h] BYREF
  char v17; // [rsp+2048h] [rbp-30h] BYREF

  v6 = sub_18003F3D0();
  v14 = Buf;
  v15 = &v17;
  FileHandle = a2;
  v7 = sub_18003EAB0(a1, (unsigned int)&FileHandle, a3, 0, (__int64)sub_18003C560, v6);
  v8 = v7 <= 0;
  if ( v7 < 0 )
    return 0xFFFFFFFFLL;
  v9 = v14;
  if ( !v8 )
  {
    if ( v14 >= v15 )
    {
      if ( (int)sub_18003C650(&FileHandle) < 0 )
        return 0xFFFFFFFFLL;
      v9 = v14;
    }
    *v9 = 10;
    v9 = ++v14;
  }
  if ( v9 == Buf )
    return 0;
  v10 = Buf;
  if ( Buf >= v9 )
    return 0;
  while ( 1 )
  {
    v11 = write(FileHandle, v10, (_DWORD)v14 - (_DWORD)v10);
    if ( v11 < 0 )
      break;
    v10 += v11;
    if ( v10 >= v14 )
      return 0;
  }
  return 0xFFFFFFFFLL;
}
