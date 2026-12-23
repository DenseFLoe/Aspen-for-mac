__int64 __fastcall sub_18021F1F0(_BYTE *a1, int *a2, int *a3)
{
  int v3; // eax
  int v6; // eax

  v3 = 0;
  if ( a1 != nullptr && a2 != nullptr && a3 != nullptr )
  {
    if ( *a1 != 42 )
    {
LABEL_7:
      *a3 = v3;
      return 0;
    }
    v6 = sub_1801AE580(a1[1]);
    *a2 = v6;
    if ( v6 >= 0 )
    {
      *a2 = v6 + 10;
      v3 = 2;
      goto LABEL_7;
    }
  }
  return 4294967294LL;
}
