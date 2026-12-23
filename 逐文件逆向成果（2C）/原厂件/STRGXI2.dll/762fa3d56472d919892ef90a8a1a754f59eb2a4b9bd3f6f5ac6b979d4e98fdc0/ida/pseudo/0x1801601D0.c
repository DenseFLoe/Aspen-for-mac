void __fastcall sub_1801601D0(char *a1)
{
  char *v2; // rdx
  CHAR *v3; // rax
  CHAR *v4; // rbx
  CHAR *v5; // rcx
  FILE *v6; // rax
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( a1 != nullptr && *a1 != 0 && (unsigned int)sub_1801579E0(a1) == 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    v2 = a1;
    goto LABEL_20;
  }
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservrc_2);
  v3 = sub_180148750(Buffer);
  v4 = v3;
  if ( v3 == nullptr )
    goto LABEL_10;
  v5 = v3;
  if ( *v3 == 0 )
  {
LABEL_9:
    free(v5);
LABEL_10:
    v4 = sub_180148750(aLicenserc_1);
    goto LABEL_11;
  }
  if ( (unsigned int)sub_1801579E0(v3) != 0 )
  {
    v5 = v4;
    goto LABEL_9;
  }
LABEL_11:
  if ( v4 != nullptr )
  {
    if ( *v4 != 0 && (unsigned int)sub_1801579E0(v4) == 0 )
    {
      memset(Destination, 0, sizeof(Destination));
      sub_180154A90(Destination, v4, 1040);
      free(v4);
      return;
    }
    free(v4);
  }
  sub_18015AA30(Destination, 1040);
  sub_180154A90(Destination, aLservrc_3, 1040);
  v6 = sub_1801493D0(Destination, aR_40);
  if ( v6 != nullptr
    || (sub_18015AA30(Destination, 1040),
        sub_180154A90(Destination, aLicenserc_2, 1040),
        (v6 = sub_1801493D0(Destination, aR_41)) != nullptr) )
  {
    fclose(v6);
    return;
  }
  sub_18015AA30(Destination, 1040);
  v2 = aLservrc_4;
LABEL_20:
  sub_180154A90(Destination, v2, 1040);
}
