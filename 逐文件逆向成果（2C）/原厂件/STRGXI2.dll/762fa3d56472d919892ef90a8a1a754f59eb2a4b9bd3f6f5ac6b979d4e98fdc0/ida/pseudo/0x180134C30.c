__int64 __fastcall sub_180134C30(LPSTR pObjectName, FILE **a2)
{
  FILE *v4; // rsi
  int *v6; // rax

  if ( pObjectName == nullptr || *pObjectName == 0 || a2 == nullptr )
    return 3501;
  v4 = fopen(pObjectName, aWb_21);
  if ( v4 != nullptr )
  {
    if ( (unsigned int)sub_1801366F0(pObjectName) != 0 )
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
    return sub_18007FE60(*v6, 0xDB1u);
  }
}
