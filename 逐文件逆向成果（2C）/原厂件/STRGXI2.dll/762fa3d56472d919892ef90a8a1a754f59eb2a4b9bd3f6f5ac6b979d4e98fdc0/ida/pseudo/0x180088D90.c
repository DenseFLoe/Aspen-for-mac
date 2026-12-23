void __fastcall sub_180088D90(_DWORD *a1, __int64 a2, const char *a3)
{
  char *v5; // rbx

  if ( a1 != nullptr && *a1 == 0 && a2 != 0 )
  {
    if ( a3 != nullptr )
      v5 = strdup(a3);
    else
      v5 = nullptr;
    if ( (unsigned int)sub_180088EA0(a1, a2, v5) != 0 )
      free(v5);
  }
}
