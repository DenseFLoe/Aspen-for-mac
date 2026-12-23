char *__fastcall sub_1802D0740(char *a1, char a2)
{
  if ( (a2 & 2) != 0 )
  {
    `eh vector destructor iterator'(a1, 0x10u, *((_DWORD *)a1 - 2), (void (*)(void *))sub_1802D0720);
    if ( (a2 & 1) != 0 )
      j_j_free(a1 - 8);
    return a1 - 8;
  }
  else
  {
    sub_1802D0720((BSTR *)a1);
    if ( (a2 & 1) != 0 )
      j_free(a1);
    return a1;
  }
}
