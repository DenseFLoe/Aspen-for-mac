int sub_1023D680()
{
  _DWORD *v0; // ebx
  unsigned int v1; // edi
  void **v2; // esi
  char *v3; // ecx
  __int16 v4; // ax
  int result; // eax

  if ( sub_10235A60((int)&dword_103D7408) )
    sub_1023EDD0(&dword_103D7408);
  if ( sub_10235A60((int)&dword_103D7418) )
    sub_10235710((int)&dword_103D7418, 1);
  if ( dword_103D734C != nullptr )
  {
    free(dword_103D734C);
    dword_103D734C = nullptr;
  }
  if ( dword_103D7428 != nullptr )
  {
    memset(dword_103D7428, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7428));
    free(dword_103D7428);
    dword_103D7428 = nullptr;
  }
  if ( dword_103D7334 != nullptr )
  {
    memset((void *)dword_103D7334, 0, 2 * wcslen(dword_103D7334));
    free((void *)dword_103D7334);
    dword_103D7334 = nullptr;
  }
  if ( dword_103D7338 != nullptr )
  {
    memset((void *)dword_103D7338, 0, 2 * wcslen(dword_103D7338));
    free((void *)dword_103D7338);
    dword_103D7338 = nullptr;
  }
  if ( OldFileName != nullptr )
  {
    memset(OldFileName, 0, 2 * wcslen(OldFileName));
    free(OldFileName);
    OldFileName = nullptr;
  }
  if ( dword_103D733C != nullptr )
  {
    memset((void *)dword_103D733C, 0, 2 * wcslen(dword_103D733C));
    free((void *)dword_103D733C);
    dword_103D733C = nullptr;
  }
  if ( dword_103D7340 != nullptr )
  {
    memset(dword_103D7340, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7340));
    free(dword_103D7340);
    dword_103D7340 = nullptr;
  }
  if ( dword_103D73CC != nullptr )
  {
    memset(dword_103D73CC, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73CC));
    free(dword_103D73CC);
    dword_103D73CC = nullptr;
  }
  if ( dword_103D73D0 != nullptr )
  {
    memset(dword_103D73D0, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73D0));
    free(dword_103D73D0);
    dword_103D73D0 = nullptr;
  }
  if ( dword_103D73D4 != nullptr )
  {
    memset(dword_103D73D4, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73D4));
    free(dword_103D73D4);
    dword_103D73D4 = nullptr;
  }
  if ( dword_103D73D8 != nullptr )
  {
    memset(dword_103D73D8, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73D8));
    free(dword_103D73D8);
    dword_103D73D8 = nullptr;
  }
  if ( dword_103D73DC != nullptr )
  {
    memset(dword_103D73DC, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73DC));
    free(dword_103D73DC);
    dword_103D73DC = nullptr;
  }
  if ( dword_103D73EC != nullptr )
  {
    memset(dword_103D73EC, 0, 2 * wcslen((const unsigned __int16 *)dword_103D73EC));
    free(dword_103D73EC);
    dword_103D73EC = nullptr;
  }
  if ( dword_103D7440 != nullptr )
  {
    memset(dword_103D7440, 0, 2 * wcslen(dword_103D7440));
    free(dword_103D7440);
    dword_103D7440 = nullptr;
  }
  if ( lpBuffer != nullptr )
  {
    memset(lpBuffer, 0, 2 * wcslen(lpBuffer));
    free(lpBuffer);
    lpBuffer = nullptr;
  }
  if ( dword_103D7464 != nullptr )
  {
    memset(dword_103D7464, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7464));
    free(dword_103D7464);
    dword_103D7464 = nullptr;
  }
  if ( dword_103D7458 != nullptr )
  {
    memset(dword_103D7458, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7458));
    free(dword_103D7458);
    dword_103D7458 = nullptr;
  }
  if ( dword_103D7454 != nullptr )
  {
    memset(dword_103D7454, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7454));
    free(dword_103D7454);
    dword_103D7454 = nullptr;
  }
  if ( dword_103D7444 != nullptr )
  {
    memset(dword_103D7444, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7444));
    free(dword_103D7444);
    dword_103D7444 = nullptr;
  }
  if ( dword_103D744C != nullptr )
  {
    memset(dword_103D744C, 0, 2 * wcslen((const unsigned __int16 *)dword_103D744C));
    free(dword_103D744C);
    dword_103D744C = nullptr;
  }
  if ( dword_103D7450 != nullptr )
  {
    memset(dword_103D7450, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7450));
    free(dword_103D7450);
    dword_103D7450 = nullptr;
  }
  if ( dword_103D7448 != nullptr )
  {
    memset(dword_103D7448, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7448));
    free(dword_103D7448);
    dword_103D7448 = nullptr;
  }
  if ( dword_103D745C != nullptr )
  {
    memset(dword_103D745C, 0, 2 * wcslen((const unsigned __int16 *)dword_103D745C));
    free(dword_103D745C);
    dword_103D745C = nullptr;
  }
  if ( dword_103D7468 != nullptr )
  {
    memset(dword_103D7468, 0, 2 * wcslen((const unsigned __int16 *)dword_103D7468));
    free(dword_103D7468);
    dword_103D7468 = nullptr;
  }
  if ( dword_103D73E0 != nullptr )
  {
    memset(dword_103D73E0, 0, 2 * wcslen(dword_103D73E0));
    free(dword_103D73E0);
    dword_103D73E0 = nullptr;
  }
  if ( dword_103D73E4 != nullptr )
  {
    memset(dword_103D73E4, 0, 2 * wcslen(dword_103D73E4));
    free(dword_103D73E4);
    dword_103D73E4 = nullptr;
  }
  if ( dword_103D73E8 != nullptr )
  {
    memset(dword_103D73E8, 0, 2 * wcslen(dword_103D73E8));
    free(dword_103D73E8);
    dword_103D73E8 = nullptr;
  }
  if ( dword_103D746C != nullptr )
  {
    v0 = dword_103D746C;
    v1 = 0;
    if ( *((_DWORD *)dword_103D746C + 1) != 0 )
    {
      do
      {
        v2 = *(void ***)(*v0 + 4 * v1);
        if ( *v2 != nullptr )
        {
          v3 = (char *)*v2;
          do
          {
            v4 = *(_WORD *)v3;
            v3 += 2;
          }
          while ( v4 != 0 );
          memset(*v2, 0, 2 * ((v3 - ((_BYTE *)*v2 + 2)) >> 1));
          free(*v2);
          *v2 = nullptr;
        }
        if ( v2[1] != nullptr )
        {
          free(v2[1]);
          v2[1] = nullptr;
        }
        free(v2);
        ++v1;
      }
      while ( v1 < v0[1] );
    }
    sub_10235710((int)v0, 0);
    free(v0);
    dword_103D746C = nullptr;
  }
  if ( dword_103D7484 != nullptr )
  {
    WaitForSingleObject(dword_103D7484, 0xEA60u);
    CloseHandle(dword_103D7484);
    dword_103D7484 = nullptr;
  }
  sub_10235710((int)&dword_103D73BC, 1);
  result = sub_1023EDD0(&dword_103D73A8);
  byte_103D7370 = 0;
  byte_103D7371 = 0;
  dword_103D7364 = 0;
  return result;
}
