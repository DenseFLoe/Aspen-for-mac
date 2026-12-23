__int64 __fastcall sub_180020570(char *Source, char *a2, _BYTE *a3)
{
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_1804783A0, 1416, aEntered_5);
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v7 = 131;
LABEL_12:
    v9 = sub_180026340(v7, 0);
    goto LABEL_13;
  }
  if ( a3 != nullptr )
    *a3 = 0;
  if ( Source == nullptr || *Source == 0 )
  {
    v7 = 11;
    goto LABEL_12;
  }
  v8 = sub_180021610(Source, a2, 0);
  v9 = v8;
  if ( v8 != 0 )
  {
    v7 = v8;
    goto LABEL_12;
  }
LABEL_13:
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
