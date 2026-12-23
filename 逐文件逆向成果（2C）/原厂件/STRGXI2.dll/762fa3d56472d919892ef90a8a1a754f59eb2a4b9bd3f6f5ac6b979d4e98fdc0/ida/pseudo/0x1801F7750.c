__int64 __fastcall sub_1801F7750(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // esi
  char ArgList[8]; // [rsp+20h] [rbp-A48h] BYREF
  char Buffer[2576]; // [rsp+30h] [rbp-A38h] BYREF

  v3 = 0;
  *(_QWORD *)ArgList = 0;
  if ( a3 == 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  if ( (unsigned int)sub_1801B0800(a1, 0, *(_QWORD *)(a3 + 104)) == 0 )
  {
    while ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a3 + 104), ArgList) != 0 )
    {
LABEL_7:
      if ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a3 + 104)) != 0 )
      {
        *(_DWORD *)(a3 + 116) = v3;
        return 0;
      }
    }
    if ( *(_QWORD *)ArgList != 0 )
    {
      sprintf(Buffer, "%s=%s", *(const char **)ArgList, (const char *)(*(_QWORD *)ArgList + 61LL));
      v3 += sub_1801F8EA0(Buffer, a2);
      goto LABEL_7;
    }
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
  }
  sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2, *(_QWORD *)ArgList);
  return 11;
}
