void __fastcall sub_180030AB0(char *a1)
{
  char *v2; // rdx
  CHAR *v3; // rax
  CHAR *v4; // rbx
  CHAR *v5; // rcx
  FILE *v6; // rax
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( a1 != nullptr && *a1 != 0 && (unsigned int)sub_1800252D0(a1) == 0 )
  {
    memset(byte_1804F5C80, 0, sizeof(byte_1804F5C80));
    v2 = a1;
    goto LABEL_20;
  }
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservrc);
  v3 = sub_180027CF0(Buffer);
  v4 = v3;
  if ( v3 == nullptr )
    goto LABEL_10;
  v5 = v3;
  if ( *v3 == 0 )
  {
LABEL_9:
    free(v5);
LABEL_10:
    v4 = sub_180027CF0(aLicenserc);
    goto LABEL_11;
  }
  if ( (unsigned int)sub_1800252D0(v3) != 0 )
  {
    v5 = v4;
    goto LABEL_9;
  }
LABEL_11:
  if ( v4 != nullptr )
  {
    if ( *v4 != 0 && (unsigned int)sub_1800252D0(v4) == 0 )
    {
      memset(byte_1804F5C80, 0, sizeof(byte_1804F5C80));
      sub_18002F7A0(byte_1804F5C80, v4, 1040);
      free(v4);
      return;
    }
    free(v4);
  }
  sub_18001D7E0(byte_1804F5C80, 1040);
  sub_18002F7A0(byte_1804F5C80, aLservrc_0, 1040);
  v6 = (FILE *)sub_180031CA0(byte_1804F5C80, aR_32);
  if ( v6 != nullptr
    || (sub_18001D7E0(byte_1804F5C80, 1040),
        sub_18002F7A0(byte_1804F5C80, aLicenserc_0, 1040),
        (v6 = (FILE *)sub_180031CA0(byte_1804F5C80, aR_33)) != nullptr) )
  {
    fclose(v6);
    return;
  }
  sub_18001D7E0(byte_1804F5C80, 1040);
  v2 = aLservrc_1;
LABEL_20:
  sub_18002F7A0(byte_1804F5C80, v2, 1040);
}
