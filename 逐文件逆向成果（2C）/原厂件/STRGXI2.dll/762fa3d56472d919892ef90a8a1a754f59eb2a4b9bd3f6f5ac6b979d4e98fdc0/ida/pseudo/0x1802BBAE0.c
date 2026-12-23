void __fastcall sub_1802BBAE0(__int64 a1, int a2, const char **a3)
{
  __int64 *v3; // rax
  const char *v4; // rax
  int v5; // eax
  __int64 *v6; // rax
  const char *v7; // rax
  char *Destination; // [rsp+28h] [rbp-60h]
  int v9; // [rsp+30h] [rbp-58h]
  size_t v10; // [rsp+50h] [rbp-38h]
  char Str[48]; // [rsp+58h] [rbp-30h] BYREF

  if ( a2 != 0 && a1 != 0 && a3 != nullptr )
  {
    sprintf(Str, "%d\r\n", a2);
    if ( *a3 != nullptr )
      v9 = strlen(*a3);
    else
      v9 = 0;
    v3 = (__int64 *)unknown_libname_183(a1);
    v4 = (const char *)sub_1802516D0(v3);
    v10 = strlen(v4) + v9;
    v5 = strlen(Str);
    Destination = (char *)operator new((int)v10 + v5 + 2);
    *Destination = 0;
    if ( *a3 != nullptr )
    {
      strcpy(Destination, *a3);
      j_j_free((void *)*a3);
      *a3 = nullptr;
    }
    v6 = (__int64 *)unknown_libname_183(a1);
    v7 = (const char *)sub_1802516D0(v6);
    strcat(Destination, v7);
    strcat(Destination, " ");
    strcat(Destination, Str);
    *a3 = Destination;
  }
}
