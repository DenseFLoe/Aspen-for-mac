int __cdecl sub_1004FE6B(char *Source, _QWORD *a2)
{
  size_t v2; // eax
  int v3; // edi
  FILE *v4; // esi
  int v6; // [esp+10h] [ebp-1B8h] BYREF
  char v7[20]; // [esp+14h] [ebp-1B4h] BYREF
  char Buffer[24]; // [esp+28h] [ebp-1A0h] BYREF
  char v9[20]; // [esp+40h] [ebp-188h] BYREF
  _BYTE v10[20]; // [esp+54h] [ebp-174h] BYREF
  char Str[152]; // [esp+68h] [ebp-160h] BYREF
  char v12[200]; // [esp+100h] [ebp-C8h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(Str, 0, 150);
  memset(Buffer, 0, 21);
  memset(v7, 0, sizeof(v7));
  v6 = 17;
  if ( Source == nullptr || a2 == nullptr )
    return -1;
  sub_100149D8(2, off_10405DB0[0], 866, "Entered..");
  memset(v12, 0, sizeof(v12));
  memset(Str, 0, 0x96u);
  sprintf_s(Buffer, 0x14u, "%I64d", a2[1]);
  sprintf_s(v7, 0x13u, "%llu", *a2);
  sprintf_s(Str, 0x95u, "%s%s%s%c", v7, ",", Buffer, 10);
  v2 = strlen(Str);
  v3 = sub_1001901B(Str, v2, v10, 17);
  if ( v3 == 0 )
  {
    sub_1001533D((int)v10, 8, v9, (__int16 *)&v6);
    sprintf_s(v12, 0xC7u, "%s%s%s%s%s", "#T", ",", v9, ",", Str);
    v4 = (FILE *)sub_10050068(Source, "a");
    if ( v4 != nullptr )
    {
      sub_102B4D34(v4, "%s", v12);
      sub_100149D8(2, off_10405DB0[0], 902, "Usage file trailer record added..");
      fclose(v4);
    }
    else
    {
      v3 = -2;
      sub_100149D8(2, off_10405D9C[0], 896, "Failed to open usage log file.");
    }
  }
  return v3;
}
