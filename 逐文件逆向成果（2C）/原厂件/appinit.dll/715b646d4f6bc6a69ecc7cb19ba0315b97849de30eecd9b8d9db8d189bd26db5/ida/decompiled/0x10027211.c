int __cdecl sub_10027211(_WORD *a1)
{
  __int16 v1; // dx

  v1 = (*a1 >> 1) | (((unsigned __int16)(32 * *a1) ^ (*a1 ^ (unsigned __int16)(4 * (*a1 ^ (2 * *a1)))) & 0xFFE0) << 10);
  *a1 = v1;
  return v1 & 1;
}
