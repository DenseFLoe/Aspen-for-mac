int __cdecl sub_10022792(char *Destination)
{
  CHAR *v1; // eax
  CHAR *v2; // edi
  size_t v3; // ebx
  char *v4; // eax
  char *v5; // edi

  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_104058A0[0], 216, "Entered ");
  strcpy(Destination, "local");
  v1 = sub_10013860("DISPLAY");
  v2 = v1;
  if ( v1 != nullptr )
  {
    strcpy(Destination, v1);
    free(v2);
  }
  v3 = strlen(Destination) + 1;
  v4 = (char *)sub_10014645(v3);
  v5 = v4;
  if ( v4 == nullptr )
    return -939519993;
  sub_10013612(Destination, v4, v3);
  strcpy(Destination, v5);
  free(v5);
  return 0;
}
