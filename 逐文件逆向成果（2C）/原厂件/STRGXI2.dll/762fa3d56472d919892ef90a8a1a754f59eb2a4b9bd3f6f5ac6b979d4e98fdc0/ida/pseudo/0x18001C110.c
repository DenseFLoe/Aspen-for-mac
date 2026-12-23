__int64 __fastcall sub_18001C110(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // ebx

  result = sub_1800254D0(1);
  if ( (_DWORD)result != 0 )
    return result;
  sub_180025630(2, off_180477B80, 215, aEntered_4);
  if ( a1 == 0 )
  {
    v3 = 11;
LABEL_6:
    v5 = sub_180026340(v3, 0);
    goto LABEL_7;
  }
  v4 = sub_180025FA0(a1);
  v5 = v4;
  if ( v4 != 0 )
  {
    v3 = v4;
    goto LABEL_6;
  }
LABEL_7:
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
