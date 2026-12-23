int __cdecl sub_1005D80B(int a1, char *Source, int a3, int a4)
{
  char *v4; // eax
  wchar_t *v6; // ebx
  int v7; // ebp
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // esi
  const char *v12; // [esp-14h] [ebp-A68h]
  int v13; // [esp-10h] [ebp-A64h]
  const char *v14; // [esp-Ch] [ebp-A60h]
  const char *v15; // [esp-8h] [ebp-A5Ch]
  int v16; // [esp-8h] [ebp-A5Ch]
  int v17; // [esp+Ch] [ebp-A48h] BYREF
  unsigned int v18; // [esp+10h] [ebp-A44h]
  __time64_t Time; // [esp+14h] [ebp-A40h] BYREF
  char Buffer[24]; // [esp+1Ch] [ebp-A38h] BYREF
  char Destination[28]; // [esp+34h] [ebp-A20h] BYREF
  char v22[100]; // [esp+50h] [ebp-A04h] BYREF
  char v23[256]; // [esp+B4h] [ebp-9A0h] BYREF
  char v24[100]; // [esp+1B4h] [ebp-8A0h] BYREF
  char Src[1024]; // [esp+254h] [ebp-800h] BYREF
  char Str[1024]; // [esp+654h] [ebp-400h] BYREF

  memset(Destination, 0, 27);
  memset(v23, 0, sizeof(v23));
  memset(Src, 0, sizeof(Src));
  memset(Str, 0, sizeof(Str));
  memset(Buffer, 0, 0x15u);
  memset(v24, 0, sizeof(v24));
  sub_10001000(&Time);
  if ( (HIDWORD(Time) & (unsigned int)Time) != 0xFFFFFFFF )
  {
    v4 = sub_100144E5(&Time);
    strncpy(Destination, v4, 0x1Au);
    Destination[24] = 32;
    sprintf_s(Buffer, 0x14u, "%I64d", Time);
  }
  if ( Source == nullptr && sub_100142BD(nullptr, 0xC8u) != 0 )
  {
    sub_100149D8(4, off_10406144[0], 884, (const char *)0x16);
    return -2;
  }
  v6 = sub_10019E86(ExistingFileName, "a");
  if ( v6 == nullptr )
  {
    sub_100149D8(4, off_10406144[0], 899, (const char *)0x106);
    return -2;
  }
  strncpy(v23, Source, 0xFFu);
  v7 = 0;
  switch ( a1 )
  {
    case 0:
      dword_1051D834 = 0;
      if ( dword_1051D014 != 0 )
      {
        v15 = (const char *)(&off_10406170)[dword_1051D014];
        v9 = sub_1005DD86(asc_102DD8D4, a3);
        sprintf_s(
          Src,
          0x3FFu,
          "# Startup %s v%s%s%s%s%s%s%s%s%d%s%lu%s%s",
          "Sentinel RMS License Manager",
          "9.6.2.1501",
          (const char *)asc_102DD8D4,
          Destination,
          (const char *)asc_102DD8D4,
          Buffer,
          (const char *)asc_102DD8D4,
          v23,
          (const char *)asc_102DD8D4,
          v9,
          v12,
          v13,
          (const char *)asc_102DD8D4,
          v15);
      }
      else
      {
        v10 = sub_1005DD86(asc_102DD8D4, a3);
        sprintf_s(
          Src,
          0x3FFu,
          "# Startup %s v%s%s%s%s%s%s%s%s%d%s%lu",
          "Sentinel RMS License Manager",
          "9.6.2.1501",
          (const char *)asc_102DD8D4,
          Destination,
          (const char *)asc_102DD8D4,
          Buffer,
          (const char *)asc_102DD8D4,
          v23,
          (const char *)asc_102DD8D4,
          v10,
          v14,
          v16);
      }
      dword_1051D838 = 0;
      dword_1051D83C = 0;
      if ( (unsigned int)dword_1051D014 >= 2 )
      {
        v11 = sub_10017926(Src, 1u);
        sprintf_s(v22, 0x63u, "%s%lu", (const char *)asc_102DD8D4, v11);
        sub_10002A3F(Src, v22, 1024);
        dword_1051D838 = v11;
        dword_1051D83C = dword_1051D014;
      }
      sub_102B4D34(v6, "%s\n", Src);
      dword_1040617C = 1;
      break;
    case 1:
      sub_102B4D34(
        v6,
        "# Standalone %s v%s%s%s%s%s%s%s%s%lu\n",
        "Sentinel RMS License Manager",
        "9.6.2.1501",
        (const char *)asc_102DD8D4,
        Destination,
        (const char *)asc_102DD8D4,
        Buffer,
        (const char *)asc_102DD8D4,
        v23,
        (const char *)asc_102DD8D4,
        a3);
      break;
    case 2:
      sub_102B4D34(
        v6,
        "# SuspendLog %s v%s%s%s%s%s%s%s%s%lu%s%ld\n",
        "Sentinel RMS License Manager",
        "9.6.2.1501",
        asc_102DD8D4,
        Destination,
        asc_102DD8D4,
        Buffer,
        asc_102DD8D4,
        v23,
        asc_102DD8D4,
        a3,
        asc_102DD8D4,
        a4);
      break;
    case 3:
      sub_102B4D34(
        v6,
        "# ResumeLog %s v%s%s%s%s%s%s%s%s%lu%s%ld\n",
        "Sentinel RMS License Manager",
        "9.6.2.1501",
        asc_102DD8D4,
        Destination,
        asc_102DD8D4,
        Buffer,
        asc_102DD8D4,
        v23,
        asc_102DD8D4,
        a3,
        asc_102DD8D4,
        a4);
      break;
    case 4:
      sprintf_s(
        Src,
        0x3FFu,
        "# Shutdown %s v%s%s%s%s%s%s%s%s%lu",
        "Sentinel RMS License Manager",
        "9.6.2.1501",
        (const char *)asc_102DD8D4,
        Destination,
        (const char *)asc_102DD8D4,
        Buffer,
        (const char *)asc_102DD8D4,
        v23,
        (const char *)asc_102DD8D4,
        a3);
      sprintf_s(v24, 0x63u, "%d", dword_1051D834);
      if ( sub_1005CDBF(v24, &v17) != 0 )
      {
        fclose((FILE *)v6);
        return -2;
      }
      sub_100029F6(Str, Src, 1024);
      sprintf_s(Src, 0x3FFu, "%s%s%s", Str, (const char *)asc_102DD8D4, (const char *)v17);
      sub_100029F6(Str, Src, 1024);
      v18 = sub_10017926(Str, 1u);
      sub_100029F6(Str, Src, 1024);
      sprintf_s(Src, 0x3FFu, "%s%s%lu", Str, (const char *)asc_102DD8D4, v18);
      if ( (unsigned int)dword_1051D014 >= 2 )
      {
        if ( dword_1051D834 != 0 )
          v8 = dword_1051D840 + v18;
        else
          v8 = dword_1051D838 + v18;
        sprintf_s(v22, 0x63u, "%lu", v8 + dword_1051D83C);
        if ( sub_1005CDBF(v22, &v17) != 0 )
        {
          v7 = -2;
          break;
        }
        sub_100029F6(Str, Src, 1024);
        sprintf_s(Src, 0x3FFu, "%s%s%s", Str, (const char *)asc_102DD8D4, (const char *)v17);
      }
      sub_102B4D34(v6, "%s\n", Src);
      dword_1040617C = 1;
      break;
    default:
      break;
  }
  fclose((FILE *)v6);
  return v7;
}
