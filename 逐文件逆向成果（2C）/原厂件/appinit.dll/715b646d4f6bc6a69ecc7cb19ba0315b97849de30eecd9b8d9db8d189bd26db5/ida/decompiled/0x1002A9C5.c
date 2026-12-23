int __usercall sub_1002A9C5@<eax>(
        int a1@<edi>,
        int a2@<esi>,
        int a3,
        char *Source,
        char *Str,
        int a6,
        int a7,
        char *a8)
{
  int v8; // eax
  int v9; // esi
  char Destination[80]; // [esp+0h] [ebp-68h] BYREF
  char v12[24]; // [esp+50h] [ebp-18h] BYREF
  int savedregs; // [esp+68h] [ebp+0h] BYREF

  strcpy(Destination, Source);
  if ( strlen(Str) != 0 )
    strcpy(v12, Str);
  else
    strcpy(v12, "0.0.0");
  *(_DWORD *)&Destination[4] = a2;
  *(_DWORD *)Destination = a1;
  v8 = sub_10020CE2(&savedregs, Destination, v12);
  v9 = v8;
  if ( v8 == 9002 )
  {
    strcpy(a8, "commuter_code_does_not_exist");
    return 9002;
  }
  else if ( v8 != 0 )
  {
    strcpy(a8, "fail");
    return v9;
  }
  else
  {
    strcpy(a8, "success");
    return 0;
  }
}
