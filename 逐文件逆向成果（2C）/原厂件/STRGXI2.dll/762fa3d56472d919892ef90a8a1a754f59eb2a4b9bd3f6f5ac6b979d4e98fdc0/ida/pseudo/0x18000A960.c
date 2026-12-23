__int64 __fastcall sub_18000A960(__int64 a1)
{
  unsigned int v2; // ebp
  DWORD CurrentProcessId; // eax
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rbx
  char *v9; // rdx
  char Source[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  char name[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+58h] [rbp-20h]

  v2 = 0;
  sub_180025630(2, off_1804762E8, 3391, aEntered_2);
  *(_QWORD *)name = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  *(_QWORD *)Source = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v4 = qword_1804EE9D8;
  v5 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0
    || (sub_180024DB0(v4) == 0 || *(_DWORD *)sub_180024DB0(v4) != v5
      ? (v7 = sub_180024DF0(v4), v6 = sub_180009830(v7, v5))
      : (v6 = sub_180024DB0(v4)),
        v8 = (char *)v6,
        v6 == 0) )
  {
    v2 = sub_180026340(11, 0);
  }
  else
  {
    v9 = (char *)(a1 + 4);
    if ( *(_BYTE *)(a1 + 4) == 0 )
    {
      sub_180029260(Source);
      v9 = Source;
    }
    strncpy(v8 + 220, v9, 0x1Fu);
    v8[251] = 0;
    if ( *(_BYTE *)(a1 + 36) != 0 )
    {
      strncpy(v8 + 252, (const char *)(a1 + 36), 0x1Fu);
    }
    else
    {
      gethostname(name, 31);
      strncpy(v8 + 252, name, 0x1Fu);
    }
    v8[283] = 0;
  }
  sub_180025630(2, off_1804762E8, 3439, aExit_0, *(_QWORD *)Source, v12, v13, v14, *(_QWORD *)name, v16, v17, v18);
  return v2;
}
