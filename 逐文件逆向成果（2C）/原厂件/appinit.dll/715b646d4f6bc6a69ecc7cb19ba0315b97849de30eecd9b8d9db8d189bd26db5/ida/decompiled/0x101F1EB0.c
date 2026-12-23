void __cdecl std::_Adjust_manually_vector_aligned(void **a1, unsigned int *a2)
{
  _BYTE *v2; // edx

  *a2 += 35;
  v2 = *((_BYTE **)*a1 - 1);
  if ( (unsigned int)((_BYTE *)*a1 - v2 - 4) > 0x1F )
    _invalid_parameter_noinfo_noreturn();
  *a1 = v2;
}
