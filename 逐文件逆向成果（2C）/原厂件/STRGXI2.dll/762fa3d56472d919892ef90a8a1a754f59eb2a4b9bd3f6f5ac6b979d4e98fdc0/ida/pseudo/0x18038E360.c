__int64 __fastcall hextodec_0(unsigned __int8 a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  unsigned int v3; // ecx

  v1 = (char)a1;
  v2 = isdigit(a1);
  v3 = (v1 & 0xFFFFFFDF) - 7;
  if ( v2 != 0 )
    return v1;
  return v3;
}
