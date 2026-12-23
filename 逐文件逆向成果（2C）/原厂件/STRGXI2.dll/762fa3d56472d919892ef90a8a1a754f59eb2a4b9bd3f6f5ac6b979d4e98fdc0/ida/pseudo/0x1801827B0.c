__int64 __fastcall sub_1801827B0(char *Source, char *a2, int a3)
{
  const char *v7; // rcx
  const char *v8; // rax
  char *v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v13; // rbx
  char *v14; // rax
  unsigned int v15; // ebx
  char v16[16]; // [rsp+40h] [rbp-88h] BYREF
  char Destination[80]; // [rsp+50h] [rbp-78h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v7 = a2;
  if ( a2 == nullptr )
    v7 = aNull_67;
  v8 = Source;
  if ( Source == nullptr )
    v8 = aNull_68;
  sub_180025630(2u, off_1804D8508, 128, "( %s, %s, %d )", v8, v7, a3);
  if ( Source == nullptr || a2 == nullptr )
  {
    v10 = 2;
    goto LABEL_21;
  }
  v9 = Source;
  if ( a3 < 0 )
  {
    v10 = 11;
LABEL_22:
    v15 = sub_180026340(v10, (__int64)v9);
    goto LABEL_23;
  }
  if ( (unsigned int)sub_1800250B0(Destination, Source, 0x46u) == 0 && (unsigned int)sub_1800250B0(v16, a2, 0xCu) == 0 )
  {
    sub_180035E30(Destination);
    sub_180035E10(Destination);
    sub_1800348D0(v16);
    sub_180035E10(v16);
    v11 = sub_180008830();
    if ( v11 == 0 )
    {
      sub_180008F80();
      v11 = sub_180008830();
    }
    CurrentProcessId = j_GetCurrentProcessId();
    v13 = sub_180009830(v11, CurrentProcessId);
    if ( v13 != 0 )
    {
      v14 = sub_180033F10(Destination, v16);
      if ( v14 == nullptr )
      {
        v10 = 0xC8001007;
        goto LABEL_21;
      }
      *((_DWORD *)v14 + 23) = a3;
      *(_DWORD *)(v13 + 108) = a3;
      v15 = 0;
LABEL_23:
      if ( dword_1804F2CF0 != 0 )
        v15 = 0xC8001007;
      sub_180025580(1);
      return v15;
    }
  }
  v10 = 11;
LABEL_21:
  v9 = nullptr;
  goto LABEL_22;
}
