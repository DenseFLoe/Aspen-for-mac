int __usercall __acrt_fenv_get_status@<eax>(char a1@<fpstat>)
{
  int v1; // esi
  unsigned int v2; // edx
  int v3; // ecx

  if ( __isa_available >= 1 )
    v2 = _mm_getcsr() & 0x3F;
  else
    v2 = 0;
  v3 = (2 * ((v2 & 0x10) != 0)) | (4 * ((v2 & 8) != 0)) | (8 * ((v2 & 4) != 0)) | (32 * ((v2 & 2) != 0));
  v1 = ((unsigned __int8)(a1 & 0x3F) >> 5)
     | (16 * (a1 & 1))
     | (2 * ((a1 & 0x10) != 0))
     | (4 * ((a1 & 8) != 0))
     | (8 * ((a1 & 4) != 0))
     | (32 * ((a1 & 2) != 0));
  return v1 | (v2 >> 5) | (16 * (v2 & 1)) | v3 | ((v1 | (((v2 >> 5) | (16 * (v2 & 1)) | v3) << 8)) << 16);
}
