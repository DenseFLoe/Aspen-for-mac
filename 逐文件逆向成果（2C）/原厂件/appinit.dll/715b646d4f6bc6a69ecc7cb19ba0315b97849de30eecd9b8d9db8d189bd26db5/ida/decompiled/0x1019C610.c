int __cdecl sub_1019C610(int a1)
{
  __int64 v1; // rax

  v1 = (unsigned int)(a1 + 63);
  do
  {
    if ( (*(_BYTE *)v1)++ != 0xFF )
      break;
    ++HIDWORD(v1);
    LODWORD(v1) = v1 - 1;
  }
  while ( SHIDWORD(v1) < 16 );
  return v1;
}
