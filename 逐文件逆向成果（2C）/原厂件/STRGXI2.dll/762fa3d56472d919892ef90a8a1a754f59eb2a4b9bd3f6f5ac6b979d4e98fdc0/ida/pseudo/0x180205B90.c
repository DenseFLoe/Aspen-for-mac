__int64 __fastcall sub_180205B90(LPSTR pObjectName, FILE **a2)
{
  FILE *v4; // rsi
  int *v6; // rax

  if ( pObjectName == nullptr || *pObjectName == 0 || a2 == nullptr )
    return 3501;
  v4 = fopen(pObjectName, aWb_22);
  if ( v4 != nullptr )
  {
    if ( (unsigned int)sub_180207650(pObjectName) != 0 )
    {
      *a2 = v4;
      return 0;
    }
    else
    {
      return 3505;
    }
  }
  else
  {
    v6 = errno();
    return sub_180199E30(*v6, 0xDB1u);
  }
}
