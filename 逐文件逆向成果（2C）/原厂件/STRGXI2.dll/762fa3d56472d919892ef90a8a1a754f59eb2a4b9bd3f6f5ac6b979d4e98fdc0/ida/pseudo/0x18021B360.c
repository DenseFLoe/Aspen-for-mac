void __fastcall sub_18021B360(char *a1)
{
  char *v2; // rdx
  CHAR *v3; // rax
  CHAR *v4; // rbx
  CHAR *v5; // rcx
  FILE *v6; // rax
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( a1 != nullptr && *a1 != 0 && (unsigned int)sub_180189CF0(a1) == 0 )
  {
    memset(byte_180560440, 0, sizeof(byte_180560440));
    v2 = a1;
    goto LABEL_20;
  }
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservrc_5);
  v3 = sub_1801AD980(Buffer);
  v4 = v3;
  if ( v3 == nullptr )
    goto LABEL_10;
  v5 = v3;
  if ( *v3 == 0 )
  {
LABEL_9:
    free(v5);
LABEL_10:
    v4 = sub_1801AD980(aLicenserc_3);
    goto LABEL_11;
  }
  if ( (unsigned int)sub_180189CF0(v3) != 0 )
  {
    v5 = v4;
    goto LABEL_9;
  }
LABEL_11:
  if ( v4 != nullptr )
  {
    if ( *v4 != 0 && (unsigned int)sub_180189CF0(v4) == 0 )
    {
      memset(byte_180560440, 0, sizeof(byte_180560440));
      sub_18019E4B0(byte_180560440, v4, 1040);
      free(v4);
      return;
    }
    free(v4);
  }
  sub_18018B8A0(byte_180560440, 1040);
  sub_18019E4B0(byte_180560440, aLservrc_6, 1040);
  v6 = sub_1801493D0(byte_180560440, aR_44);
  if ( v6 != nullptr
    || (sub_18018B8A0(byte_180560440, 1040),
        sub_18019E4B0(byte_180560440, aLicenserc_4, 1040),
        (v6 = sub_1801493D0(byte_180560440, aR_45)) != nullptr) )
  {
    fclose(v6);
    return;
  }
  sub_18018B8A0(byte_180560440, 1040);
  v2 = aLservrc_7;
LABEL_20:
  sub_18019E4B0(byte_180560440, v2, 1040);
}
