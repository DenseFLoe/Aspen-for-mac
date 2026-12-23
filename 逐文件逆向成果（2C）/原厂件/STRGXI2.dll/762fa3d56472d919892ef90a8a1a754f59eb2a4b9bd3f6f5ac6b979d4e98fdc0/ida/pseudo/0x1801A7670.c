__int64 __fastcall sub_1801A7670(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  _BYTE *v4; // rcx
  __int64 result; // rax

  v3 = a1 == -1462;
  v4 = (_BYTE *)(a1 + 1462);
  *v4 = 0;
  if ( v3 )
    return 131;
  result = sub_1801F0A60(v4, a2, a3);
  if ( (_DWORD)result != 0 )
    return 131;
  return result;
}
