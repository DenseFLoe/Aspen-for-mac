"""仅把已冻结的 2A 组件的接口、位置与连接摘要打包成 GitHub Pages 单页。"""
import base64
import gzip
import json
import re
import sys
from pathlib import Path
import 生成 as g

HERE = Path(__file__).resolve().parent
DEST = HERE.parent / '公开版/index.html'


def public(s):
    # 公开页不传递本地路径、工作者调查说明、调用作答、安装资料或报告全文。
    def select(rows, fields):
        return [{k: item[k] for k in fields.split() if k in item} for item in rows]
    obj = dict(schema='sphere/1', id=s['id'], file=s['file'], name=s['name'],
               workers=select(s['workers'], 'id name symbol exported'),
               links=select(s['links'], 'from to at count'),
               ports=select(s['ports'], 'from module symbol gap at count'))
    for e in obj['links'] + obj['ports']:
        e['label'] = f"静态调用位置 {e['count']} 处 · 首处 {e['at']}"
    g.need(not re.search(r'(?i)(?:[a-z]:[\\/]|file://|\.local[\\/]|/users/|/home/|@[\w.-]+\.[a-z]{2,})',
                         g.encode(obj)), '摘要含疑似本机路径或地址，请独立核对')
    return obj


def bundle(spheres):
    def read(name):
        return (HERE / name).read_text('utf-8-sig')
    page = read('index.html').replace('<link rel="stylesheet" href="空间.css">',
                                      '<style>'+read('空间.css')+'</style>')
    template = g.encode(read('球模板.html'))
    data = g.encode(spheres).encode('utf-8')
    encoded = base64.b64encode(gzip.compress(data, compresslevel=9, mtime=0)).decode('ascii')
    g.need(gzip.decompress(base64.b64decode(encoded)) == data, '公开数据压缩校验失败')
    loader = """(async function(){
    try{
      const bytes=Uint8Array.from(atob('""" + encoded + """'),v=>v.charCodeAt(0));
      const stream=new Blob([bytes]).stream().pipeThrough(new DecompressionStream('gzip'));
      window.LOCAL_SPHERES=await new Response(stream).json();
    }catch{
      document.getElementById('notice').hidden=false;
      document.getElementById('notice').textContent='请使用支持 gzip 解压的新版浏览器';
      return;
    }
    """
    page=page.replace('<script src="本地库.js"></script>','')
    for f in ['匹配.js','名册.js','空间.js','操作.js']:
        script=read(f)
        if f=='操作.js':
            script=script.replace("$('sphere').src='球模板.html'", "$('sphere').srcdoc=singleTemplate")
            script=script.replace("$('sphere').src='about:blank'", "$('sphere').removeAttribute('srcdoc')")
            script=script.replace('生成脚本接入的本地库可长期保留。','导入的资料仅在此浏览器中处理。')
            script=loader+'const singleTemplate='+template+';\n'+script+'\n})();'
        g.need('</script' not in script.lower(), '内嵌脚本意外结束 '+f)
        page=page.replace(f'<script src="{f}"></script>', '<script>'+script+'</script>')
    g.need('<script src=' not in page and '模拟实验' not in page and
           'singleTemplate=' in page and 'srcdoc=singleTemplate' in page, '单页完整性核对失败')
    return page.encode('utf-8')


def main():
    keys = sys.argv[1:]
    g.need(keys and all(g.SHA.fullmatch(k) for k in keys), '按顺序输入待公开的完整 2A 指纹')
    _, library = g.current_library()
    records = g.merge(g.inputs(keys, False))
    chosen=[]
    for key in keys:
        s=records[key]
        g.need(library.get(key)==s, '本地库与冻结转换结果不同 '+key)
        chosen.append(public(s))
    g.need(len(records)==len(chosen), '发布名单重复')
    data=bundle(chosen)
    g.need(not DEST.is_symlink(), '拒绝覆盖链接')
    DEST.parent.mkdir(exist_ok=True)
    DEST.write_bytes(data)
    g.need(DEST.read_bytes()==data, '公开版回读不一致')
    print(len(chosen), '个组件', len(data), '字节', g.digest(data))


if __name__ == '__main__':
    main()
