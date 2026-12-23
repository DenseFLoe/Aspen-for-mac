int __cdecl sub_101D3350(int a1, char *a2, void **a3, const char *a4)
{
  int v4; // ebx
  int result; // eax
  _DWORD *v6; // edi
  const char *v7; // esi
  unsigned __int8 v8; // dl
  int v9; // edi
  unsigned __int8 v10; // dl
  int v11; // ecx
  unsigned __int8 v12; // dl
  bool v13; // zf
  int v14; // edi
  unsigned __int8 v15; // cl
  char v16; // dl
  char *v17; // edx
  char v18; // al
  char *i; // edi
  char *v20; // edx
  char *v21; // eax
  int v22; // eax
  const char *v23; // ebp
  unsigned int v24; // ecx
  char v25; // cl
  const char *v26; // ebp
  _DWORD *Block; // [esp+8h] [ebp-20h]
  int v28; // [esp+Ch] [ebp-1Ch]
  int v29; // [esp+10h] [ebp-18h]
  char *v30; // [esp+14h] [ebp-14h]
  char v31; // [esp+14h] [ebp-14h]
  char *v32; // [esp+18h] [ebp-10h]
  char *v33; // [esp+1Ch] [ebp-Ch]
  char v34; // [esp+20h] [ebp-8h]
  char *v35; // [esp+24h] [ebp-4h]

  v4 = 0;
  v34 = 0;
  v28 = 0;
  result = (int)sub_1018AA30();
  v6 = (_DWORD *)result;
  Block = (_DWORD *)result;
  if ( result != 0 )
  {
    v7 = a4;
    if ( sub_1018A850(result, strlen(a4) + 1) != 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v8 = *v7;
          if ( *v7 <= 0x7Fu )
          {
            if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v8) & 0x40) != 0 )
            {
              v9 = (char)v8;
              while ( 1 )
              {
                v10 = *++v7;
                if ( v10 <= 0x7Fu && (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v10) & 8) != 0 )
                  break;
                if ( (char)v10 == v9 )
                  break;
                if ( v10 <= 0x7Fu )
                {
                  v11 = *(_DWORD *)(a1 + 4);
                  if ( (*(_WORD *)(v11 + 2 * v10) & 0x20) != 0 )
                  {
                    v10 = *++v7;
                    if ( v10 <= 0x7Fu && (*(_WORD *)(v11 + 2 * v10) & 8) != 0 )
                      break;
                  }
                }
                *(_BYTE *)(++v4 + Block[1] - 1) = v10;
              }
              goto LABEL_23;
            }
            if ( v8 <= 0x7Fu )
              break;
          }
LABEL_38:
          if ( v8 == 36 )
          {
            v17 = (char *)(v7 + 1);
            v33 = nullptr;
            v18 = v7[1];
            v30 = (char *)(v7 + 1);
            if ( v18 == 123 )
            {
              v17 = (char *)(v7 + 2);
              v29 = 125;
              v30 = (char *)(v7 + 2);
            }
            else if ( v18 == 40 )
            {
              v17 = (char *)(v7 + 2);
              v29 = 41;
              v30 = (char *)(v7 + 2);
            }
            else
            {
              v29 = 0;
            }
            v32 = a2;
            for ( i = v17;
                  (unsigned __int8)*i <= 0x7Fu
               && (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * (unsigned __int8)*i) & 0x107) != 0;
                  ++i )
            {
              ;
            }
            v4 = v28;
            v20 = v30;
            if ( *i == 58 && i[1] == 58 )
            {
              v21 = i;
              *i = 0;
              i += 2;
              v32 = v30;
              v33 = v21;
              v34 = 58;
              v20 = i;
              while ( (unsigned __int8)*i <= 0x7Fu
                   && (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * (unsigned __int8)*i) & 0x107) != 0 )
                ++i;
              v4 = v28;
            }
            v22 = *i;
            v31 = *i;
            *i = 0;
            v35 = i;
            if ( v29 != 0 )
            {
              if ( v22 != v29 )
              {
                sub_100F7360(14, 101, 102, (int)"crypto\\conf\\conf_def.c", 602);
                sub_1018A800(Block);
                return 0;
              }
              ++i;
            }
            v23 = (const char *)sub_101D39F0(a1, v32, v20);
            if ( v33 != nullptr )
              *v33 = v34;
            *v35 = v31;
            if ( v23 == nullptr )
            {
              sub_100F7360(14, 101, 104, (int)"crypto\\conf\\conf_def.c", 622);
              sub_1018A800(Block);
              return 0;
            }
            v24 = (unsigned int)&v7[strlen(v23) - (_DWORD)i + *Block];
            if ( v24 > 0x10000 )
            {
              sub_100F7360(14, 101, 116, (int)"crypto\\conf\\conf_def.c", 627);
              sub_1018A800(Block);
              return 0;
            }
            if ( sub_1018A930((int)Block, v24) == 0 )
            {
              sub_100F7360(14, 101, 65, (int)"crypto\\conf\\conf_def.c", 631);
              sub_1018A800(Block);
              return 0;
            }
            v25 = *v23;
            if ( *v23 != 0 )
            {
              v26 = &v23[-v4];
              do
              {
                *(_BYTE *)(++v4 + Block[1] - 1) = v25;
                v25 = v26[v4];
              }
              while ( v25 != 0 );
              v28 = v4;
            }
            v7 = i;
            v6 = Block;
            *v35 = v31;
          }
          else
          {
            *(_BYTE *)(++v4 + v6[1] - 1) = v8;
            v28 = v4;
            ++v7;
          }
        }
        if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v8) & 0x400) != 0 )
        {
          v9 = (char)v8;
          while ( 1 )
          {
            v12 = *++v7;
            if ( v12 <= 0x7Fu && (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v12) & 8) != 0 )
              break;
            if ( (char)v12 == v9 )
            {
              if ( v7[1] != v9 )
                break;
              ++v7;
            }
            *(_BYTE *)(++v4 + Block[1] - 1) = *v7;
          }
LABEL_23:
          v13 = *v7 == v9;
          v6 = Block;
          v28 = v4;
          if ( v13 )
            ++v7;
        }
        else
        {
          v14 = *(_DWORD *)(a1 + 4);
          if ( (*(_WORD *)(v14 + 2 * v8) & 0x20) == 0 )
          {
            v6 = Block;
            if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v8) & 8) != 0 )
              goto LABEL_69;
            goto LABEL_38;
          }
          v15 = v7[1];
          v7 += 2;
          if ( v15 <= 0x7Fu && (*(_WORD *)(v14 + 2 * v15) & 8) != 0 )
          {
LABEL_69:
            *(_BYTE *)(v4 + Block[1]) = 0;
            sub_100F4610(*a3);
            *a3 = (void *)Block[1];
            sub_100F4610(Block);
            return 1;
          }
          switch ( v15 )
          {
            case 'r':
              v6 = Block;
              *(_BYTE *)(++v4 + Block[1] - 1) = 13;
              v28 = v4;
              break;
            case 'n':
              v6 = Block;
              *(_BYTE *)(++v4 + Block[1] - 1) = 10;
              v28 = v4;
              break;
            case 'b':
              v6 = Block;
              *(_BYTE *)(++v4 + Block[1] - 1) = 8;
              v28 = v4;
              break;
            default:
              v6 = Block;
              v16 = v15;
              if ( v15 == 116 )
                v16 = 9;
              *(_BYTE *)(++v4 + Block[1] - 1) = v16;
              v28 = v4;
              break;
          }
        }
      }
    }
    sub_1018A800(v6);
    return 0;
  }
  return result;
}
