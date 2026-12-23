__int64 __fastcall sub_1800A9EB0(char *Source, char *a2, int a3)
{
  char *v7; // rcx
  char *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v12; // rbx
  char *v13; // rax
  int v14; // ebx
  unsigned int v15; // ebx
  char *v16; // rdx
  char v17[16]; // [rsp+40h] [rbp-E8h] BYREF
  char Destination[80]; // [rsp+50h] [rbp-D8h] BYREF
  char Buffer[96]; // [rsp+A0h] [rbp-88h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v7 = a2;
  if ( a2 == nullptr )
    v7 = aNull_58;
  v8 = Source;
  if ( Source == nullptr )
    v8 = aNull_59;
  sub_180025630(2u, off_1804A2F00, 183, aSSD, v8, v7, a3);
  if ( Source == nullptr || a2 == nullptr )
  {
    v9 = 2;
    goto LABEL_21;
  }
  if ( (unsigned int)sub_1800250B0(Destination, Source, 0x46u) != 0 || (unsigned int)sub_1800250B0(v17, a2, 0xCu) != 0 )
  {
    v9 = 11;
LABEL_21:
    v16 = nullptr;
    goto LABEL_22;
  }
  sub_180035E30(Destination);
  sub_180035E10(Destination);
  sub_1800348D0(v17);
  sub_180035E10(v17);
  v10 = sub_180008830();
  if ( v10 == 0 )
  {
    sub_180008F80();
    v10 = sub_180008830();
  }
  CurrentProcessId = j_GetCurrentProcessId();
  v12 = sub_180009830(v10, CurrentProcessId);
  if ( v12 == 0 )
  {
    v14 = 11;
    goto LABEL_19;
  }
  v13 = sub_180033F10(Destination, v17);
  if ( v13 == nullptr )
  {
    v14 = -939519993;
LABEL_19:
    memset(Buffer, 0, 0x58u);
    snprintf(Buffer, 0x57u, "%s ver %s", Destination, v17);
    Buffer[87] = 0;
    v16 = Buffer;
    v9 = v14;
LABEL_22:
    v15 = sub_180026340(v9, (__int64)v16);
    goto LABEL_23;
  }
  *((_DWORD *)v13 + 21) = a3;
  *(_DWORD *)(v12 + 152) = a3;
  v15 = 0;
LABEL_23:
  if ( dword_1804F2CF0 != 0 )
    v15 = 0xC8001007;
  sub_180025580(1);
  return v15;
}
