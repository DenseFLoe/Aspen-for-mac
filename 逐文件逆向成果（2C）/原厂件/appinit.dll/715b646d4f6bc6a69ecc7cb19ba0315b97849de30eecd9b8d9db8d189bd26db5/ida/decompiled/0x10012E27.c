int __cdecl sub_10012E27(char *Source, char *a2, int a3, int a4, int *a5)
{
  int v6; // ebx
  int v7; // ebp
  const char *v8; // ecx
  const char *v9; // eax
  int v10; // eax
  int v11; // eax
  char *v12; // eax
  int v13; // esi
  char v14[16]; // [esp+0h] [ebp-C0h] BYREF
  char Destination[80]; // [esp+10h] [ebp-B0h] BYREF
  char Buffer[96]; // [esp+60h] [ebp-60h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECFAC[0], 185, "( Entry )");
  if ( sub_1000D1BE() != 0 )
  {
    v6 = 0;
    memset(Destination, 0, 0x4Du);
    memset(v14, 0, 0xEu);
    v7 = a3;
    v8 = "NULL";
    v9 = "NULL";
    if ( a2 != nullptr )
      v9 = a2;
    if ( Source != nullptr )
      v8 = Source;
    sub_100149D8(2, off_103ECFAC[0], 208, "( %s, %s, %d, %s, %p )", v8, v9, a3, Default, a5);
    if ( a3 >= 0 && a5 != nullptr )
    {
      if ( Source == nullptr )
      {
        strncpy(Destination, byte_102E4434, 0x40u);
        v10 = sub_1000C428(nullptr, nullptr);
        goto LABEL_13;
      }
      if ( a2 == nullptr )
      {
        v11 = sub_1001E2E2(2);
LABEL_27:
        v6 = v11;
        goto LABEL_28;
      }
      if ( sub_100144F0(Destination, Source, 0x40u) == 0 && sub_100144F0(v14, a2, 0xCu) == 0 )
      {
        v7 = -1;
        sub_10025025(Destination);
        sub_10025033(Destination);
        sub_10011747(v14);
        sub_10025033(v14);
        v10 = sub_1000C428(Destination, v14);
LABEL_13:
        if ( v10 != 0 )
        {
          v11 = sub_1001E2E2(v10);
        }
        else
        {
          v12 = (char *)sub_1000D290();
          if ( v12 != nullptr )
          {
            v13 = sub_10012501(v12, Destination, v14, nullptr, a5, v7, (char *)Default, nullptr, 0);
            if ( sub_1000DBE1() == 1038 )
              sub_100149D8(2, off_103ECFAC[0], 316, "Return code from mid function call : %ld", v13);
            if ( v13 == 0 )
              goto LABEL_28;
            sprintf_s(Buffer, 0x5Cu, "%s ver %s", Destination, v14);
            Buffer[92] = 0;
            v11 = sub_1001E2E2(v13);
          }
          else
          {
            v11 = sub_1001E2E2(4);
          }
        }
        goto LABEL_27;
      }
    }
    v11 = sub_1001E2E2(11);
    goto LABEL_27;
  }
  v6 = sub_1001E2E2(131);
LABEL_28:
  if ( dword_104F6D8C != 0 )
    v6 = -939519993;
  sub_100149D8(2, off_103ECFAC[0], 339, "Leaving, with return code %d", v6);
  sub_10014704(1);
  return v6;
}
