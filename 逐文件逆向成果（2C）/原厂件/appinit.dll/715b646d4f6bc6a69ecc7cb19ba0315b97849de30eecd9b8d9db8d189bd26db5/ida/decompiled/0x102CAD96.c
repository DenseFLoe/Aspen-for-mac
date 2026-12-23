__int16 __cdecl to_machine_x87_control(__acrt_fenv_abstract_control a1)
{
  unsigned __int32 v1; // edx
  __int16 v2; // si
  __int16 v3; // ax
  __int16 v4; // bx
  unsigned __int32 v5; // eax

  v1 = (a1 & 0xC00000 | ((unsigned int)a1 >> 2) & 0xFC000) >> 14;
  v2 = 0;
  if ( (a1 & 0x3000) != 0 )
  {
    if ( (a1 & 0x3000) == 0x1000 )
      v3 = 512;
    else
      v3 = 0;
  }
  else
  {
    v3 = 768;
  }
  v4 = v3;
  v5 = ((a1 & 0xC00000 | ((unsigned int)a1 >> 2) & 0xFC000) >> 14) & 0x300;
  if ( (v1 & 0x300) != 0 )
  {
    switch ( v5 )
    {
      case 0x100u:
        v2 = 1024;
        break;
      case 0x200u:
        v2 = 2048;
        break;
      case 0x300u:
        v2 = 3072;
        break;
      default:
        break;
    }
  }
  return v2
       | v4
       | (32 * (v1 & 1))
       | ((a1 & 0x4000) != 0 ? 0x1000 : 0)
       | (4 * ((v1 & 8) != 0))
       | (2 * ((v1 & 0x20) != 0))
       | (8 * ((v1 & 4) != 0))
       | (16 * ((v1 & 2) != 0))
       | ((v1 & 0x10) != 0);
}
