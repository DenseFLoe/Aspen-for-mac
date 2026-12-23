__int64 __fastcall sub_1800A2820(int a1, int a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // ecx
  char Buffer; // [rsp+40h] [rbp-428h] BYREF
  __int64 v8; // [rsp+41h] [rbp-427h]
  char v9; // [rsp+49h] [rbp-41Fh]
  char v10[1024]; // [rsp+50h] [rbp-418h] BYREF

  Buffer = byte_180526B6E;
  v8 = 0;
  v9 = 0;
  v10[0] = 0;
  v4 = sub_18001E0F0();
  snprintf(&Buffer, 9u, "%d", v4);
  result = sub_18011B170(
             a1,
             a2,
             (unsigned int)&Buffer,
             (unsigned int)aUninstallCommu,
             (__int64)aDummy_8,
             (__int64)v10,
             2);
  if ( (_DWORD)result != 0 )
  {
    if ( (unsigned int)result > 0xE || (v6 = 16424, !_bittest(&v6, (unsigned __int8)result)) )
    {
      if ( (_DWORD)result != -939519992 )
        return sub_180035E40(v10, 0x4Au);
    }
  }
  return result;
}
