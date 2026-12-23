void __fastcall sub_1802DA4E0(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  if ( ((char *)a3 - (char *)a1) >> 5 <= 40 )
  {
    sub_1802DA400(a1, a2, a3);
  }
  else
  {
    v3 = ((((char *)a3 - (char *)a1) >> 5) + 1) / 8;
    sub_1802DA400(a1, &a1[4 * v3], &a1[8 * v3]);
    sub_1802DA400(&a2[-4 * v3], a2, &a2[4 * v3]);
    sub_1802DA400(&a3[-8 * v3], &a3[-4 * v3], a3);
    sub_1802DA400(&a1[4 * v3], a2, &a3[-4 * v3]);
  }
}
