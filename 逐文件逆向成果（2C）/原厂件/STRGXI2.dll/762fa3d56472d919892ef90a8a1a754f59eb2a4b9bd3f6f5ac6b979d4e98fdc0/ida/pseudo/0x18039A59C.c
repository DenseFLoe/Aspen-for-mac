DName *__fastcall UnDecorator::getCallingConvention(DName *a1)
{
  DNameStatus v2; // edx
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  const char *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( *qword_1805508C0 == 0 )
  {
    v2 = 1;
    goto LABEL_25;
  }
  v2 = 2;
  v3 = *qword_1805508C0++ - 65;
  if ( v3 > 0x10 )
  {
LABEL_25:
    DName::DName(a1, v2);
    return a1;
  }
  DName::DName((DName *)&v7, (DNameStatus)2);
  if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0 )
  {
    v4 = v3 & 0xFFFFFFFE;
    switch ( v4 )
    {
      case 0u:
        v5 = "__cdecl";
        goto LABEL_20;
      case 2u:
        v5 = "__pascal";
        goto LABEL_20;
      case 4u:
        v5 = "__thiscall";
        goto LABEL_20;
      case 6u:
        v5 = "__stdcall";
        goto LABEL_20;
      case 8u:
        v5 = "__fastcall";
        goto LABEL_20;
      case 0xCu:
        v5 = "__clrcall";
        goto LABEL_20;
      case 0xEu:
        v5 = "__eabi";
        goto LABEL_20;
      case 0x10u:
        v5 = "__vectorcall";
LABEL_20:
        if ( (dword_1805508DC & 1) != 0 )
          v5 += 2;
        DName::operator=((DName *)&v7, v5);
        break;
      default:
        break;
    }
  }
  *(_OWORD *)a1 = v7;
  return a1;
}
