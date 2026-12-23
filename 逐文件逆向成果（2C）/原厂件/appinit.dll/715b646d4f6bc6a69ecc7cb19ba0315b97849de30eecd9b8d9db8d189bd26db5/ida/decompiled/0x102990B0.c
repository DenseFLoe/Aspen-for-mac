int __usercall _dtol3@<eax>(double a1@<xmm0>)
{
  __int64 v1; // rax

  if ( __isa_available < 6 )
  {
    if ( (HIDWORD(a1) & 0x7FFFFFFFu) >= 0x41E00000 )
    {
      if ( (HIDWORD(a1) & 0x7FFFFFFFu) >= 0x43E00000 )
      {
        LODWORD(v1) = 0;
      }
      else if ( !signbit(a1) )
      {
        LODWORD(v1) = ((int (*)(void))sub_102990F8)();
      }
      else
      {
        return -sub_102990F8(-signbit(a1));
      }
    }
    else
    {
      LODWORD(v1) = (int)a1;
    }
  }
  else
  {
    LODWORD(v1) = _mm_cvttpd_epi64((__m128d)*(unsigned __int64 *)&a1).m128i_u32[0];
  }
  return v1;
}
