"""Decode and encode the aligned VS_VERSIONINFO blocks as editable fields."""
import struct

FIXED_FIELDS = ('signature','structure_version','file_version_ms','file_version_ls','product_version_ms','product_version_ls','file_flags_mask','file_flags','file_os','file_type','file_subtype','file_date_ms','file_date_ls')

def align(pos):
    return (pos+3)&~3

def read_version(data):
    def node(start):
        size,count,kind=struct.unpack_from('<3H',data,start)
        end=start+size
        pos=start+6
        while pos+2<=end and data[pos:pos+2]!=b'\0\0':
            pos+=2
        if pos+2>end:
            raise ValueError('Missing block key terminator')
        key=data[start+6:pos].decode('utf-16le')
        pos=align(pos+2)
        raw=data[pos:pos+count*(2 if kind else 1)]
        result={'key':key,'type':kind}
        if key=='VS_VERSION_INFO':
            result['fixed']=dict(zip(FIXED_FIELDS,struct.unpack('<13I',raw),strict=True))
        elif kind and count:
            value=raw.decode('utf-16le')
            result['string']=value.rstrip('\0')
            result['terminating_nuls']=len(value)-len(result['string'])
        elif key=='Translation':
            result['translations']=[list(entry) for entry in struct.iter_unpack('<HH',raw)]
        elif raw:
            raise ValueError('Unknown non-text version payload')
        pos+=len(raw)
        children=[]
        while align(pos)<end:
            pos=align(pos)
            child,child_size=node(pos)
            if child_size<6 or pos+child_size>end:
                raise ValueError('Child extends outside parent')
            children.append(child)
            pos+=child_size
        if children:result['children']=children
        if end!=pos:result['end_padding']=end-pos
        return result,size
    result,used=node(0)
    if used!=len(data):raise ValueError('Unparsed resource bytes')
    return result

def pack_version(node):
    key=node['key']
    content=bytearray(b'\0'*6+(key+'\0').encode('utf-16le'))
    content.extend(bytes(align(len(content))-len(content)))
    if 'fixed' in node:
        value=struct.pack('<13I',*(node['fixed'][k] for k in FIXED_FIELDS))
    elif 'string' in node:
        value=(node['string']+'\0'*node['terminating_nuls']).encode('utf-16le')
    elif 'translations' in node:
        value=b''.join(struct.pack('<HH',*v) for v in node['translations'])
    else:value=b''
    content.extend(value)
    for child in node.get('children',[]):
        content.extend(bytes(align(len(content))-len(content)))
        content.extend(pack_version(child))
    content.extend(bytes(node.get('end_padding',0)))
    struct.pack_into('<3H',content,0,len(content),len(value)//(2 if node['type'] else 1),node['type'])
    return bytes(content)
