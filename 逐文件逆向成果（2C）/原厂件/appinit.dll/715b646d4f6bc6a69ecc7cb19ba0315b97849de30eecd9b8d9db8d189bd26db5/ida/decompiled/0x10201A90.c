char **__stdcall sub_10201A90(char **a1, int a2)
{
  char *v2; // eax
  char *v4; // edx

  if ( a2 == 1 )
  {
    a1[4] = nullptr;
    a1[5] = nullptr;
    *a1 = nullptr;
    a1[4] = nullptr;
    a1[5] = (char *)15;
    *(_BYTE *)a1 = 0;
    v2 = (char *)sub_10200510(0x20u);
    a1[4] = (char *)21;
    a1[5] = (char *)31;
    strcpy(v2, "iostream stream error");
    *a1 = v2;
  }
  else
  {
    v4 = (char *)std::_Syserror_map(a2);
    a1[4] = nullptr;
    a1[5] = nullptr;
    *a1 = nullptr;
    a1[4] = nullptr;
    a1[5] = (char *)15;
    *(_BYTE *)a1 = 0;
    std::string::assign(a1, v4, strlen(v4));
  }
  return a1;
}
