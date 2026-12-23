_WORD *sub_1009F820()
{
  _WORD *result; // eax
  void *v1; // edi
  _WORD *v2; // esi
  __int16 v3; // ax

  for ( result = (_WORD *)sub_100224D0((int)dword_1054E268);
        result == nullptr;
        result = (_WORD *)sub_100224D0((int)dword_1054E268) )
  {
    result = (_WORD *)sub_100B5ED0(dword_1054E268);
    v1 = dword_1054E268;
    v2 = result;
    if ( result == nullptr )
      break;
    sub_1009B2A0();
    v3 = v2[34];
    if ( v3 != 0 && v3 != -1 )
      sub_10097E70((int)v2);
    sub_10097A60((int)v2, 1);
    sub_1009F7C0((int)v2);
    dword_1054E268 = (void *)sub_100B5EE0(dword_1054E268);
    free(v2);
    free(v1);
  }
  return result;
}
