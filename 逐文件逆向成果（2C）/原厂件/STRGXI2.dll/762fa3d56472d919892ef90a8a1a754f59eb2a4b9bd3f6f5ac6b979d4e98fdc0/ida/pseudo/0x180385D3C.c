void mtterm()
{
  if ( dword_1804D7208 != -1 )
  {
    _crtFlsFree(dword_1804D7208);
    dword_1804D7208 = -1;
  }
  mtdeletelocks();
}
