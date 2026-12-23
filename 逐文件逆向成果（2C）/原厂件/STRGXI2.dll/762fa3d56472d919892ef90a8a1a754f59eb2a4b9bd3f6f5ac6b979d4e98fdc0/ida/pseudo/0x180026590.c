__int64 (__fastcall **__fastcall sub_180026590(
        __int64 (__fastcall ***a1)(unsigned int a1, int a2)))(unsigned int a1, int a2)
{
  __int64 (__fastcall **result)(unsigned int, int); // rax
  __int64 (__fastcall **v3)(unsigned int, int); // rdx
  __int64 i; // r8

  result = (__int64 (__fastcall **)(unsigned int, int))sub_180025470(0x818u);
  if ( result != nullptr )
  {
    v3 = result;
    for ( i = 32; i != 0; --i )
    {
      *v3 = sub_180026480;
      v3[1] = sub_180026480;
      v3[2] = sub_180026480;
      v3 += 8;
      *(v3 - 5) = sub_180026480;
      *(v3 - 4) = sub_180026480;
      *(v3 - 3) = sub_180026480;
      *(v3 - 2) = sub_180026480;
      *(v3 - 1) = sub_180026480;
    }
    *v3 = sub_180026480;
    v3[1] = sub_180026480;
    v3[2] = sub_180026480;
    *a1 = result;
  }
  return result;
}
