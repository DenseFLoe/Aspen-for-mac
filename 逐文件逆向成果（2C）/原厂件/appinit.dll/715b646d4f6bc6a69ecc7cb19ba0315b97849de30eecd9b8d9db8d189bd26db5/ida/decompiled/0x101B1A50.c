unsigned int __cdecl sub_101B1A50(unsigned __int16 a1, int a2)
{
  int v2; // eax
  int v3; // ebp

  v2 = a1 & 0xF | (a1 << 8) & 0xF000F | (16 * ((unsigned __int8)a1 | (a1 << 8) & 0xFF00FF)) & 0xF0F0F0F;
  v3 = v2 & 0x3333333 | (4 * v2) & 0x33333333;
  return v3 & 0x15555555
       | (2 * (v3 & 0x2AAAAAAA))
       | (a2 << 16) & 0x80008000
       | ((unsigned __int8)a2 << 8) & 0x8080
       | (((a2 << 16) & 0xFF00FF00 | ((unsigned __int8)a2 << 8)) >> 4) & 0x808080
       | (((a2 << 16) & 0xF000F000
         | ((unsigned __int8)a2 << 8) & 0xF0F0
         | (((a2 << 16) & 0xFF00FF00 | ((unsigned __int8)a2 << 8)) >> 4) & 0xF0F0F0) >> 2)
       & 0x8888888
       | (((a2 << 16) & 0xC000C000
         | ((unsigned __int8)a2 << 8) & 0xC0C0
         | (((a2 << 16) & 0xFF00FF00 | ((unsigned __int8)a2 << 8)) >> 4) & 0xC0C0C0
         | (((a2 << 16) & 0xF000F000
           | ((unsigned __int8)a2 << 8) & 0xF0F0
           | (((a2 << 16) & 0xFF00FF00 | ((unsigned __int8)a2 << 8)) >> 4) & 0xF0F0F0) >> 2)
         & 0xCCCCCCC) >> 1)
       & 0x2AAAAAAA;
}
