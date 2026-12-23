int __usercall sub_100A1130@<eax>(int a1@<eax>)
{
  int result; // eax
  int v3; // edx
  char *i; // edi
  char v5; // cl

  result = 0;
  v3 = 127;
  for ( i = (char *)&unk_1040A088; a1 > 0; a1 -= v3 )
  {
    v5 = *i;
    if ( *i == 127 )
      break;
    if ( v5 != 0 )
    {
      v3 = v5;
      ++i;
    }
    else if ( v3 == 127 )
    {
      return result;
    }
    if ( a1 > v3 )
      result += dword_1040A078;
  }
  return result;
}
