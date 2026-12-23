static int __fastcall UnDecorator::getTypeEncoding()
{
  char *i; // r8
  int v1; // edx
  char *v2; // r8
  char v3; // r10
  int v4; // ecx
  char *v5; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  char v12; // al
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  int v16; // eax
  __int16 v17; // cx
  unsigned int v18; // eax
  char v19; // cl
  unsigned int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  unsigned int v29; // edx
  __int16 v30; // cx
  unsigned int v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // edx
  int v34; // r10d
  int v35; // edx
  unsigned int v36; // edx
  int v37; // eax
  __int16 v38; // cx
  unsigned int v39; // eax
  int v40; // r10d

  for ( i = qword_1805508C0; ; qword_1805508C0 = i )
  {
    v1 = 0;
    if ( *i == 95 )
    {
      ++i;
      v1 = 0x4000;
      qword_1805508C0 = i;
    }
    if ( (unsigned __int8)(*i - 65) <= 0x19u )
    {
      v34 = *i - 65;
      v35 = v1 | 0x8000;
      qword_1805508C0 = i + 1;
      if ( (v34 & 1) != 0 )
        v7 = v35 | 0x2000;
      else
        v7 = v35 & 0xFFFFDFFF;
      if ( v34 < 24 )
      {
        if ( (v7 & 0x8000) != 0 )
          v36 = v7 & 0xFFFFE7FF | 0x800;
        else
          v36 = v7 & 0xFFFF9FFF;
        v37 = v34 & 0x18;
        if ( (v34 & 0x18) != 0 )
        {
          if ( v37 == 8 )
          {
            v38 = v36;
            v39 = v36 & 0xFFFFFF3F | 0x80;
            v7 = v36 & 0xFFFFE7FF | 0x1000;
          }
          else
          {
            if ( v37 != 16 )
              return 0xFFFF;
            v38 = v36;
            v39 = v36 & 0xFFFFFF3F;
            v7 = v36 & 0xFFFFE7FF;
          }
        }
        else
        {
          v38 = v36;
          v39 = v36 & 0xFFFFFF3F | 0x40;
          v7 = v36 & 0xFFFFE7FF | 0x800;
        }
        if ( v38 < 0 )
          v7 = v39;
        v40 = v34 & 6;
        if ( v40 != 0 )
        {
          switch ( v40 )
          {
            case 2:
              if ( (v7 & 0x8000) != 0 )
                return v7 & 0xFFFFF8FF | 0x200;
              else
                return v7 & 0xFFFF9FFF;
            case 4:
              return v7 & 0xFFFFF8FF | 0x100;
            case 6:
              return v7 & 0xFFFFF8FF | 0x400;
            default:
              return 0xFFFF;
          }
        }
      }
      return v7;
    }
    if ( *i != 36 )
      break;
    v2 = i + 1;
    v3 = 0;
    qword_1805508C0 = v2;
    v4 = *v2;
    if ( v4 > 66 )
    {
      v8 = v4 - 67;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 != 0 )
        {
          v10 = v9 - 1;
          if ( v10 != 0 )
          {
            if ( v10 != 13 )
              return 0xFFFF;
            ++v2;
            v3 = 1;
            qword_1805508C0 = v2;
            if ( (unsigned __int8)(*v2 - 48) > 5u )
              return 0xFFFF - (*v2 != 0);
            goto LABEL_35;
          }
          v7 = v1 & 0xFFFF64FF | 0x9200;
        }
        else
        {
          v7 = v1 & 0xFFFF64FF | 0x9100;
        }
      }
      else
      {
        v7 = v1 | 0x7C00;
      }
LABEL_57:
      qword_1805508C0 = v2 + 1;
      return v7;
    }
    if ( v4 == 66 )
    {
      v7 = v1 | 0x9800;
      goto LABEL_57;
    }
    if ( *v2 == 0 )
    {
      v7 = 65534;
      --v2;
      goto LABEL_57;
    }
    if ( v4 != 36 )
    {
      if ( v4 <= 47 )
        return 0xFFFF;
      if ( v4 > 53 )
      {
        if ( v4 == 65 )
        {
          v7 = v1 & 0xFFFF64FF | 0x9000;
          goto LABEL_57;
        }
        return 0xFFFF;
      }
LABEL_35:
      v11 = v1 | 0x8000;
      v12 = *v2 - 48;
      if ( (v11 & 0x8000) != 0 )
        v13 = v11 & 0xFFFFE7FF | 0x800;
      else
        v13 = v11 & 0xFFFF9FFF;
      if ( v3 != 0 )
        v14 = v13 & 0xFFFFF8FF | 0x600;
      else
        v14 = v13 & 0xFFFFF8FF | 0x500;
      if ( (v12 & 1) != 0 )
        v15 = v14 | 0x2000;
      else
        v15 = v14 & 0xFFFFDFFF;
      v16 = v12 & 6;
      switch ( v16 )
      {
        case 0:
          v17 = v15;
          v18 = v15 & 0xFFFFFF3F | 0x40;
          v7 = v15 & 0xFFFFE7FF | 0x800;
          break;
        case 2:
          v17 = v15;
          v18 = v15 & 0xFFFFFF3F | 0x80;
          v7 = v15 & 0xFFFFE7FF | 0x1000;
          break;
        case 4:
          v17 = v15;
          v18 = v15 & 0xFFFFFF3F;
          v7 = v15 & 0xFFFFE7FF;
          break;
        default:
          return 0xFFFF;
      }
      if ( v17 < 0 )
        v7 = v18;
      goto LABEL_57;
    }
    if ( v2[1] == 80 )
      ++v2;
    v5 = v2 + 1;
    qword_1805508C0 = v5;
    if ( *v5 == 0 )
      return 65534;
    if ( ((*v5 - 70) & 0xFD) != 0 )
    {
      if ( *v5 == 74 )
        goto LABEL_20;
      if ( *v5 <= 75 )
        return 0xFFFF;
      if ( *v5 > 77 )
      {
        if ( *v5 <= 79 )
        {
LABEL_20:
          v2 = v5 + 1;
          qword_1805508C0 = v2;
          if ( (unsigned __int8)(*v2 - 48) <= 9u )
          {
            qword_1805508C0 = &v2[*v2 - 47];
            return UnDecorator::getTypeEncoding() | 0x10000;
          }
          v7 = 0xFFFF;
          goto LABEL_57;
        }
        if ( *v5 != 81 )
          return 0xFFFF;
      }
    }
    i = v5 + 1;
  }
  v19 = *i;
  if ( (unsigned __int8)(*i - 48) > 8u )
  {
    if ( v19 != 57 )
      return (v19 != 0) + 65534;
    v7 = 65533;
    qword_1805508C0 = i + 1;
    return v7;
  }
  v20 = v1 & 0xFFFF7FFF;
  qword_1805508C0 = i + 1;
  v21 = v19 - 48;
  if ( v21 == 0 )
  {
    if ( (v20 & 0x8000) != 0 )
      v33 = v20 & 0xFFFFF8FF | 0x200;
    else
      v33 = v20 & 0xFFFF9FFF;
    v30 = v33;
    v31 = v33 & 0xFFFFFF3F | 0x40;
    v7 = v33 & 0xFFFFE7FF | 0x800;
LABEL_86:
    if ( v30 < 0 )
      return v31;
    return v7;
  }
  v22 = v21 - 1;
  if ( v22 == 0 )
  {
    if ( (v20 & 0x8000) != 0 )
      v32 = v20 & 0xFFFFF8FF | 0x200;
    else
      v32 = v20 & 0xFFFF9FFF;
    v30 = v32;
    v31 = v32 & 0xFFFFFF3F | 0x80;
    v7 = v32 & 0xFFFFE7FF | 0x1000;
    goto LABEL_86;
  }
  v23 = v22 - 1;
  if ( v23 == 0 )
  {
    if ( (v20 & 0x8000) != 0 )
      v29 = v20 & 0xFFFFF8FF | 0x200;
    else
      v29 = v20 & 0xFFFF9FFF;
    v30 = v29;
    v31 = v29 & 0xFFFFFF3F;
    v7 = v29 & 0xFFFFE7FF;
    goto LABEL_86;
  }
  v24 = v23 - 1;
  if ( v24 == 0 )
    return v20 & 0xFFFF9FFF | 0x4000;
  v25 = v24 - 1;
  if ( v25 == 0 )
    return v20 & 0xFFFF9FFF | 0x2000;
  v26 = v25 - 1;
  if ( v26 == 0 )
    return v20 & 0xFFFF83FF | 0x6000;
  v27 = v26 - 1;
  if ( v27 == 0 )
    return v20 & 0xFFFF83FF | 0x6800;
  v28 = v27 - 1;
  if ( v28 == 0 )
    return v20 & 0xFFFF83FF | 0x7000;
  if ( v28 != 1 )
    return 0xFFFF;
  return v20 & 0xFFFF83FF | 0x7800;
}
