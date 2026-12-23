__int64 __fastcall sub_1802F41A0(HKEY a1, __int64 a2)
{
  LSTATUS v2; // eax
  unsigned __int8 v4; // [rsp+20h] [rbp-28h]

  v4 = 0;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v2 = RegDeleteKeyA(a1, (LPCSTR)a2);
  else
    v2 = RegDeleteKeyA(a1, *(LPCSTR *)a2);
  if ( v2 == 0 )
    return 1;
  return v4;
}
