__int64 __fastcall sub_18001B2B0(void *a1, char *a2)
{
  char *v2; // rax
  int v3; // r8d
  int v4; // r9d

  if ( a2 == nullptr )
    return 0;
  v2 = a2;
  do
  {
    v3 = (unsigned __int8)v2[aNoNet_21 - a2];
    v4 = (unsigned __int8)*v2 - v3;
    if ( v4 != 0 )
      break;
    ++v2;
  }
  while ( v3 != 0 );
  if ( v4 != 0 )
    return sub_18003F4E0(a1, a2);
  else
    return sub_180026600();
}
