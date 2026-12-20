// 使用单球预览的纹理，在缩远时复用小尺寸贴图。
function Universe(canvas,callbacks){
 const g=canvas.getContext('2d'),{cos,sin,hypot,max,min,sqrt,floor,pow,abs,PI}=Math,TAU=2*PI;
 const clip=(x,l=0,h=1)=>min(h,max(l,x)),smooth=x=>x*x*(3-2*x),mix=(a,b,t)=>a+(b-a)*t;
 let seed=72;
 function random(){seed=(Math.imul(1664525,seed)+1013904223)>>>0;return seed/4294967296}
 function layer(w,h=w){let a=document.createElement('canvas');a.width=w;a.height=h;return a}
function circle(ctx,x,y,r,fill,stroke,width=1){ctx.beginPath();ctx.arc(x,y,r,0,TAU);if(fill){ctx.fillStyle=fill;ctx.fill()}if(stroke){ctx.strokeStyle=stroke;ctx.lineWidth=width;ctx.stroke()}}
function radi(ctx,x,y,r,stops){let g=ctx.createRadialGradient(x,y,0,x,y,r);for(const [a,b] of stops)g.addColorStop(a,b);return g}
function glow(ctx,x,y,r,color,a=1){ctx.save();ctx.globalAlpha*=a;circle(ctx,x,y,r,radi(ctx,x,y,r,[[0,color],[.22,color+'66'],[1,color+'00']]));ctx.restore()}
const noiseArray=Float32Array.from({length:65536},random);
function noise(a,b){let x=floor(a),y=floor(b),u=smooth(a-x),v=smooth(b-y),j=(x+256*y)&65535,N=i=>noiseArray[i&65535];return mix(mix(N(j),N(j+1),u),mix(N(j+256),N(j+257),u),v)}
function fbm(a,b){let sum=0,f=.54;for(let i=0;i<6;i++){sum+=f*noise(a,b);let x=1.71*a-1.17*b+7;b=1.17*a+1.71*b+3;a=x;f*=.5}return sum}
function texture(){
 const width=384,r=width/2,skin=layer(width);let ctx=skin.getContext('2d'),a=ctx.createImageData(width,width),d=a.data;
 for(let j=0;j<width;j++)for(let i=0;i<width;i++){
   let x=(i-r+.5)/r,y=(j-r+.5)/r,s=x*x+y*y;if(s>1)continue;
   let h=sqrt(1-s),u=x*2.3+7,v=y*2.3+11;
   let field=fbm(u+h,v),f=fbm(u+field*2.45,v+field*1.65-h*.7);
   let wave=pow(.5+.5*sin(58*f+6*field+1.7*v),12);
   let light=clip(-x*.54-y*.8+h*.24),hot=pow(light,6),bloom=pow(clip(-.39*x-.53*y+.74*h),11);
   let rim=pow(1-h,2.1),edge=pow(1-h,6),blue=clip(.5+x*.72+y*.36);
   let w=(f-.45)*(.5+1.5*light)+.3*(field-.5)+.11*wave+random()*.06;
   let l=clip(.12+light*.58+hot*.2+w*.6),cobalt=pow(clip(.7*x+.5*y+.12*h),3);
   let t=4*(j*width+i);
   d[t]=4+10*l+6*w+30*hot+35*bloom+rim*(35+55*blue)+edge*120+32*cobalt;
   d[t+1]=22+113*l+34*w+33*hot+37*bloom+rim*(153-110*blue)+edge*105+24*cobalt;
   d[t+2]=57+107*l+33*w+31*hot+20*bloom+rim*116+edge*82+130*cobalt;
   d[t+3]=255;
 }
 ctx.putImageData(a,0,0);

 for(let j=0;j<3900;j++){
   let t=random()*TAU,k=r*sqrt(random());ctx.globalAlpha=random()*.45;
   circle(ctx,r+k*cos(t),r+k*sin(t),random()*.86,'#b4fcff');
 }
 return skin
}
 const base=texture(),hues=[0,38,76,-15,10,60,0,32,60,20,0];
 const skins=hues.map((h,i)=>{
   let a=layer(480),c=a.getContext('2d');
   c.filter=i===10?'grayscale(90%) brightness(72%)':'hue-rotate('+h+'deg)';
   glow(c,240,240,240,'#4be8ff',.52);c.drawImage(base,48,48);
   circle(c,240,240,191,null,'#9dfbffbc',2.3);
   return a
 });
 const dots=skins.map(s=>{let a=layer(28);a.getContext('2d').drawImage(s,0,0,28,28);return a});
 let W,H,D,bg,cy,cx,rx,ry,unit,scale=1,yaw=0,pitch=0,px=0,py=0,spin=false,pan=false;
 let nodes=[],edges=[],visible=[],segments=[],hover=null,focus=null,drag,dirty=true,hidden=false;
 const colors=callbacks.colors,ix=new Map();
 function resize(){
   W=innerWidth;H=innerHeight;D=min(2,devicePixelRatio||1);
   canvas.width=W*D;canvas.height=H*D;g.setTransform(D,0,0,D,0,0);
   cx=W/2;cy=H*.5-6;rx=W*.418;ry=max(75,(H-(H<=490?132:220))*.48);unit=min(rx*.84,ry);
   bg=layer(canvas.width,canvas.height);let c=bg.getContext('2d');c.scale(D,D);
   c.fillStyle='#030814';c.fillRect(0,0,W,H);
   for(let [x,y,k,col] of [[.5,.5,.72,'#0c2e48'],[.21,.34,.37,'#083457'],[.78,.66,.44,'#231f54']])
     glow(c,W*x,H*y,k*max(W,H),col,.85);
   for(let j=0;j<W*H/215;j++){
     let x=random()*W,y=random()*H,f=random()**5;
     c.globalAlpha=random()*.63+.15;
     if(f>.96)glow(c,x,y,4+random()*5,'#6fcaff',.66);
     circle(c,x,y,.18+.85*f,j%4?'#c4deff':'#9d9cff')
   }
   dirty=true;
 }
 function position(i,n){
   if(n<2)return [0,0,0];
   if(n===10){
     const [u,v,d]=[[-.66,-.64,.03],[.03,-.68,-.16],[.71,-.65,.05],[-.89,.02,-.15],[-.31,0,.28],[.33,.01,.04],[.89,.04,-.1],[-.64,.72,-.12],[.03,.72,.1],[.71,.72,-.16]][i];
     return [u,v,d]
   }
   if(n<=10){let t=TAU*i/n-(n===2?0:1.33);return [(n===2?.53:.76)*cos(t),.72*sin(t),.21*sin(3*t)]}
   let r=sqrt(i/n),t=i*2.3999632,z=.34*sin(i*13.145);
   if(n>200){t=(i%4)*PI/2+r*4.8+.24*sin(i*87.4)+.26*cos(i*21.3);z*=.23;}
   return [r*cos(t),r*sin(t),z]
 }
 function load(spheres,connections,serviceSet=new Set()){
   ix.clear();hover=null;
   let n=spheres.length;
   nodes=spheres.map((s,i)=>{
    const node={s,i,win:serviceSet.has(s),xyz:position(i,n),edges:[],tone:s.placeholder?10:i%10};
    ix.set(s.id,node);return node
   });
   // 同一对组件的多条触手聚合显示，详情保留每个方向和每一项依据。
   edges=connections.map((group,i)=>{
     const a=ix.get(group.source),b=ix.get(group.target);
     const line={...group,a,b,i};
     a.edges.push(line);if(b)b.edges.push(line);
     return line
   });
   if(serviceSet.size)arrangeServices();
   for(let a of nodes){
     const pending=a.edges.filter(e=>!e.b);
     pending.forEach((e,i)=>{e.slot=i;e.total=pending.length});
   }
   home()
 }
 // 为同一系统服务的调用方优先分配附近的球位，用户旋转时保留相对位置。
 function arrangeServices(){
   const win=nodes.filter(a=>a.win),rest=nodes.filter(a=>!a.win);
   const coord=(i,n)=>n===1?0:.91*(2*i/(n-1)-1);
   if(rest.length>16||win.length>6){
     rest.forEach((a,i)=>{let [x,y,z]=position(i,rest.length);a.xyz=[x,y*.72+.24,z]});
     win.forEach((a,i)=>a.xyz=[coord(i,win.length),-.83,.05]);
     return
   }
   win.forEach((a,i)=>a.xyz=[coord(i,win.length)*.79,0,.08*sin(i*2)]);
   const seats=[];
   for(const side of [-1,1]){
     const count=side===-1?Math.ceil(rest.length/2):floor(rest.length/2);
     for(let i=0;i<count;i++)seats.push([coord(i,count),side*.69,.15*sin(i*3.5+side)])
   }
   const anchors=a=>a.edges.filter(e=>e.type==='win').map(e=>e.b.xyz[0]);
   for(let a of rest.sort((a,b)=>anchors(b).length-anchors(a).length)){
     const links=anchors(a);
     const score=pos=>links.reduce((sum,x)=>sum+(x-pos[0])**2,0);
     let nearest=0;
     for(let i=1;i<seats.length;i++)if(score(seats[i])<score(seats[nearest]))nearest=i;
     a.xyz=seats.splice(nearest,1)[0]
   }
 }
 function drawService(x,y,r){
   const c=colors.win;
   glow(g,x,y,1.7*r,c,.52);
   circle(g,x,y,r,radi(g,x-r*.27,y-r*.34,1.45*r,[[0,'#c5ff90'],[.25,'#83ca55'],[.57,'#377735'],[.83,'#16381e'],[1,'#a6f578']]),c,1.25);
   if(r<8)return;
   circle(g,x,y,r+3.5,null,'#c3ff804c',1);
   g.save();g.translate(x,y);g.fillStyle='#efffe3';
   for(let a of [-1,1])for(let b of [-1,1])g.fillRect(r*(a<0?-.41:.04),r*(b<0?-.41:.04),r*.37,r*.37);
   g.restore()
 }
 function home(){
   yaw=pitch=px=py=0;scale=1;focus=null;spin=pan=false;dirty=true;state()
 }
 function state(){callbacks.state(Math.round(scale*100),spin,pan)}
 function project(x,y,z){
   const a=x*cs+z*ss,b=z*cs-x*ss,d=y*sp+b*cp,k=scale*4/(4-d);
   return {x:cx+px+rx*a*k,y:cy+py+ry*(y*cp-b*sp)*k,d,k}
 }
 let cs,ss,cp,sp;
 function locate(id){
   const a=ix.get(id);if(!a)return;
   home();focus=a;scale=clip(sqrt(nodes.length)*.47,1.24,45);
   const [x,y,z]=a.xyz,k=scale*4/(4-z);px=-rx*x*k;py=-ry*y*k;state()
 }
 function line(x,y,u,v,col,w,opacity,dash=[]){
   g.globalAlpha=opacity;g.strokeStyle=col;g.lineWidth=w;g.beginPath();
   g.setLineDash(dash);g.moveTo(x,y);g.lineTo(u,v);g.stroke();g.setLineDash([])
 }
 function grid(){
   g.save();g.translate(cx+px,cy+py);g.rotate(.095+sin(yaw)*.1);
   g.lineWidth=.75;g.strokeStyle='#6aaddf';g.globalAlpha=.14;
   for(let r of [.56,.84,1,1.015,1.34]){
     g.beginPath();g.ellipse(0,0,rx*scale*r,ry*scale*r*(.53+.21*sin(pitch)),0,0,TAU);g.stroke()
   }
   for(let i=0;i<100;i++){
     const t=TAU*i/100+yaw;let x=rx*scale*cos(t),y=ry*scale*sin(t)*(.53+.21*sin(pitch));
     line(x,y,x*(i%5?1.009:1.025),y*(i%5?1.009:1.025),'#79caf7',1,i%5?.13:.42)
   }
   g.restore()
 }
 function render(time){
   cs=cos(yaw);ss=sin(yaw);cp=cos(pitch);sp=sin(pitch);
   g.globalAlpha=1;g.drawImage(bg,0,0,W,H);grid();
   let n=nodes.length,lit=hover?.s?hover:focus;
   let neighbors=new Set();
   if(lit)for(let e of lit.edges){neighbors.add(e.a);neighbors.add(e.b)}
   let baseR=n<11?min(unit*.126,rx*.096):n<=18?min(unit*.116,rx*.085):unit*.58/sqrt(n);
   visible=[];segments=[];
   for(let a of nodes){
     Object.assign(a,project(...a.xyz));
     let r=baseR;
     if(n===10)r*=.8+.13*Math.log10(a.s.workers.length+1);
     else if(n<4)r*=1.45;
     if(a.win)r=max(r*1.04,min(unit*.102,rx*.08));
     a.r=clip(r*a.k,1.75,min(145,max(39,unit*.47)));
     a.in=a.x>-a.r&&a.x<W+a.r&&a.y>-a.r&&a.y<H+a.r;
     if(a.in)visible.push(a)
   }
   visible.sort((a,b)=>a.d-b.d);
   const compact=n>200,marks=[];
   for(let e of edges){
     let {a,b,type}=e,hot=hover===e||lit&&(lit===a||lit===b);
     if(!a.in&&!b?.in)continue;
     const col=colors[type];
     let x=b?.x,y=b?.y;
     if(!b){
       // 各端点采用不同的纵深。下方预留组件名区域。
       const t=1.5*PI+4.25*((e.slot+.5)/e.total-.5)+.16*sin(yaw);
       let vx=cos(t),vy=sin(t),vz=.5*sin(t*3+e.i);
       const tx=vx*cs+vz*ss,ty=vy*cp-(vz*cs-vx*ss)*sp;
       const f=max(a.r+5,a.r*(1.74+.43*((e.i*7)%13)/13))/max(.001,hypot(tx,ty));
       x=a.x+tx*f;y=a.y+ty*f
     }
     let dx=x-a.x,dy=y-a.y,L=hypot(dx,dy);
     if(L<=a.r+(b?.r||0)+2)continue;
     dx/=L;dy/=L;
     let u=a.x+a.r*dx,v=a.y+a.r*dy;
     x-=dx*(b?.r||0);y-=dy*(b?.r||0);
     let alpha=hot?1:lit?.14:type==='win'?n>150?.24:.93:compact?.12:n>40?.33:.76;
     if(!compact||hot)line(u,v,x,y,col,hot?9:5,alpha*.09);
     line(u,v,x,y,col,hot?2.4:compact?.6:type==='win'?1.85:1.35,alpha,type==='verified'||type==='win'?[]:[5,5]);
     segments.push({u,v,x,y,e});
     if(compact&&!hot)continue;
     g.globalAlpha=alpha;
     if(!b){glow(g,x,y,7,col,.46);circle(g,x,y,hot?4:3,'#081225',col,1.35);}
     if(!b&&hot&&hover===e)marks.push({x,y,col,type});
     if(b)for(let dir of e.reverse?[1,-1]:[1]){
      let f=dir>0?.68:.32,xx=mix(u,x,f),yy=mix(v,y,f);
      dx*=dir;dy*=dir;
      g.fillStyle=col;g.beginPath();g.moveTo(xx+4*dx,yy+4*dy);
      g.lineTo(xx-4*dx+3*dy,yy-4*dy-3*dx);g.lineTo(xx-4*dx-3*dy,yy-4*dy+3*dx);g.fill()
     }
     if(b&&n<55&&!hidden)for(let dir of e.reverse?[1,-1]:[1]){
       let f=(time*.00021+e.i*.23)%1;if(dir<0)f=1-f;let xx=mix(u,x,f),yy=mix(v,y,f);
       glow(g,xx,yy,9,col);circle(g,xx,yy,1.6,'#e5ffff')
     }
   }
   for(let a of visible){
    let {x,y,r,tone}=a,hot=a===lit||hover?.a===a||hover?.b===a;
    g.globalAlpha=lit&&!hot&&!neighbors.has(a)?.4:1;
    if(a.win)drawService(x,y,r);else g.drawImage(r<10?dots[tone]:skins[tone],x-r*1.25,y-r*1.25,r*2.5,r*2.5);
    if(hot)circle(g,x,y,r+5,null,a.win?colors.win:'#9bfff4',1.4);
   }
   g.globalAlpha=1;
   labels(visible,lit,marks)
 }

 function labels(items,lit,marks){
   const boxes=[],top=H<490?70:W<760?89:101,bottom=H-(H<490?50:86);
   function put(x,y,w,h,draw){
     x=clip(x,w/2+4,W-w/2-4);y=clip(y,top+h/2,bottom-h/2);
     if(boxes.some(b=>abs(b.x-x)<(w+b.w)/2+3&&abs(b.y-y)<(h+b.h)/2+2))return false;
     if(items.length<110&&items.some(p=>hypot(max(abs(p.x-x)-w/2,0),max(abs(p.y-y)-h/2,0))<p.r+1))return false;
     boxes.push({x,y,w,h});
     g.fillStyle='#050e20dd';g.beginPath();g.roundRect(x-w/2,y-h/2,w,h,5);g.fill();
     draw(x,y,w);return true
   }
   g.textAlign='center';g.textBaseline='middle';
   for(let a of [...items].sort((a,b)=>(b===lit)-(a===lit)||b.r-a.r)){
     if(!a.win&&(boxes.length>min(28,W/37)||a.r<9&&a!==lit))continue;
     let {x,y,r,s}=a,primary=r>=47||a===lit,sub=!a.win&&(r>=20||primary)&&s.name&&s.file!==s.name&&s.name!=='第 4 阶段调查组件';
     const font='600 '+(primary?16:W<760?12:14)+'px Consolas,monospace';
     g.font=font;let name=a.win?'Win · '+s.file:s.file,limit=min(W*(nodes.length>10&&nodes.length<=18?.181:nodes.length===10&&a.i>=3&&a.i<7?.225:.30),265);
     while(name.length>11&&g.measureText(name).width+12>limit){
       let b=name.indexOf('…');if(b<0)b=Math.floor(name.length/2);
       name=name.slice(0,b-1)+'…'+name.slice(b+2);
     }
     let w=clip(g.measureText(name).width+12,44,limit),h=sub?41:22;
     let opts=[[x,y+r+h/2+5],[x,y-r-h/2-5],[x+r+w/2+5,y],[x-r-w/2-5,y]];
     for(let [u,v] of opts)if(put(u,v,w,h,(u,v,w)=>{
       g.font=font;g.fillStyle=a.win?colors.win:s.placeholder?'#92a3ba':'#f0f7ff';g.fillText(name,u,v-(sub?8:0),w-9);
       if(sub){g.font='12px "Microsoft YaHei",sans-serif';g.fillStyle='#aac6dc';g.fillText(s.name,u,v+10,w-8)}
     }))break
   }
   g.font='12px "Microsoft YaHei",sans-serif';
   for(let m of marks){
    const fn=(x,y)=>{g.fillStyle=m.col;g.fillText(callbacks.names[m.type],x,y)};
    put(m.x+36,m.y,56,20,fn)||put(m.x-36,m.y,56,20,fn)
   }
 }
 function hit(x,y){
  for(let i=visible.length-1;i>=0;i--){
    let a=visible[i];if(hypot(x-a.x,y-a.y)<max(5,a.r+2))return a
  }
  let dist=8,found=null;
  for(let s of segments){
    let dx=s.x-s.u,dy=s.y-s.v,t=clip(((x-s.u)*dx+(y-s.v)*dy)/(dx*dx+dy*dy));
    let d=hypot(x-s.u-t*dx,y-s.v-t*dy);
    if(d<dist){dist=d;found=s.e}
  }
  return found
 }
 function zoom(k,x=cx,y=cy){
   let next=clip(scale*k,.28,120),t=next/scale;
   px=(x-cx)*(1-t)+px*t;py=(y-cy)*(1-t)+py*t;scale=next;dirty=true;state()
 }
 canvas.onpointerdown=e=>{
   canvas.setPointerCapture(e.pointerId);spin=false;state();hover=null;callbacks.tip(null);
   drag={x:e.clientX,y:e.clientY,yaw,pitch,px,py,pan:e.shiftKey||pan||e.button===2}
 };
 canvas.oncontextmenu=e=>e.preventDefault();
 canvas.onpointermove=e=>{
   let x=e.clientX,y=e.clientY;
   if(drag){
     let dx=x-drag.x,dy=y-drag.y;
     if(hypot(dx,dy)>4)drag.moved=true;
     if(!drag.moved)return;
     if(drag.pan){px=drag.px+dx;py=drag.py+dy}
     else{yaw=drag.yaw+dx*.008/Math.sqrt(scale);pitch=drag.pitch-dy*.008/Math.sqrt(scale)}
   }else{
     hover=hit(x,y);canvas.style.cursor=hover?'pointer':pan?'move':'grab';callbacks.tip(hover,x,y)
   }
   dirty=true
 };
 canvas.onpointerup=e=>{
   if(drag&&!drag.moved){
    let h=hit(e.clientX,e.clientY);
    if(h)callbacks.click(h);else{focus=null;callbacks.blur()}
   }
   drag=null;dirty=true
 };
 canvas.onpointercancel=()=>drag=null;
 canvas.onpointerleave=()=>{hover=null;callbacks.tip(null);dirty=true};
 canvas.onwheel=e=>{e.preventDefault();zoom(Math.exp(-clip(e.deltaY,-250,250)*.00145),e.clientX,e.clientY);hover=null;callbacks.tip(null) };
 let prev=0;
 function tick(time){
   requestAnimationFrame(tick);
   if(hidden||document.hidden||time-prev<24&&!dirty)return;
   if(spin){yaw+=min(time-prev,60)*.00016;dirty=true}
   if(dirty||nodes.length<55&&edges.length&&time-prev>32){
     prev=time;render(time);dirty=false
   }
 }
 resize();window.addEventListener('resize',resize);requestAnimationFrame(tick);
 return {home,load,locate,zoom,resetZoom(){zoom(1/scale)},spin(){spin=!spin;state()},pan(){pan=!pan;state()},pause(flag){hidden=flag;dirty=true}}
}
