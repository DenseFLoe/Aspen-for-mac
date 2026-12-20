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
 const pointColors=['#7fe7ff','#8cb3ff','#e9acff','#74ffdf','#79d3ff','#c3a8ff','#8af6fa','#abd4ff','#d99fff','#8bccff','#b3c2cb'];
 // 纹理在载入时准备好，远近使用同一张贴图。
 const dots=skins.map(s=>{
   const a=layer(32),c=a.getContext('2d');
   c.filter='brightness(155%)';c.drawImage(s,0,0,32,32);return a
 });
 const minScale=.04,maxScale=1000;
 let W,H,D,bg,cy,cx,rx,ry,unit,scale=1,yaw=0,pitch=0,px=0,py=0,spin=false,pan=false;
 let nodes=[],edges=[],visible=[],segments=[],hover=null,focus=null,drag,dirty=true,hidden=false;
 let farEdges=[],nearEdges=[],batch=[],pilot=null;
 const overviewHint=document.getElementById('overviewHint');
 const colors=callbacks.colors,ix=new Map();
 // 天球与组件使用同一个三维坐标系。地表坐标固定在单位球上，随观察角度一起转动。
 const skyTitle=document.getElementById('skyTitle');
 let dome=true,activeSky=null,markedService=null,capHits=[];
 const mesh=[],meridians=[],particles=[];
 const globe=(u,v)=>[cos(v)*cos(u),sin(v),cos(v)*sin(u)];
 for(let row=0;row<=16;row++){
   const v=-PI/2+row*PI/16;
   for(let j=0;j<32;j++){
     const u=(j+.5*(row%2))*TAU/32;
     const p=globe(u,v);
     if(row!==16)for(let dir of [-1,1])mesh.push([p,globe(u+dir*PI/32,v+PI/16)]);
     if(row&&row<16)mesh.push([p,globe(u+TAU/32,v)])
   }
 }
 for(let i=0;i<10;i++){
   const loop=[];
   for(let j=0;j<=128;j++){
     const t=TAU*j/128;
     if(i<5)loop.push(globe(i*PI/5+.38,t));
     else loop.push(globe(t,(i-7)*.5))
   }
   meridians.push(loop)
 }
 for(let i=0;i<1200;i++){
   const p=globe(random()*TAU,Math.asin(2*random()-1));
   particles.push([p,.35+random()*.9])
 }
 function dimensions(){
   cx=W/2;
   if(dome){
    const top=H<=490?87:W<760?114:127,bottom=H-(H<=490?68:W<760?101:118);
    cy=(top+bottom)/2;ry=max(70,(bottom-top)/2);
    rx=min(W*.457,ry*2.12);ry=min(ry,rx*1.24);unit=min(ry,rx*.87)
   }else{
    cy=H*.5-6;rx=W*.418;ry=max(75,(H-(H<=490?132:220))*.48);unit=min(rx*.84,ry)
   }
 }
 function arrangeDome(){
   const n=nodes.length;
   // 五个外圈位置留给有系统依赖的组件，内部关系仍由数据决定。
   const perimeter=[[-.54,-.41,.21],[.43,-.54,-.17],[-.77,.08,-.08],[.57,.39,.16],[-.42,.54,-.19],[.74,-.05,.28],[-.09,-.62,.21],[.1,.54,-.26],[-.23,-.03,.45],[.26,.015,-.45]];
   const ordered=n===10?[...nodes.filter(a=>a.hasSky),...nodes.filter(a=>!a.hasSky)]:nodes;
   ordered.forEach((a,i)=>{
     let v;
     if(n===10)v=perimeter[i];
     else if(n===1)v=[-.22,.02,.18];
     else if(n<=9){const t=TAU*i/n-2.6;v=[.63*cos(t),.58*sin(t),.16*cos(3*t)]}
     else{
       const [x,y,z]=position(i,n);
       v=[x*.91,y*.91,z*.91];
       if(!i)v=[.04,-.02,.25]
     }
     a.xyz=v;
     const len=hypot(...v)||1;
     a.surface=v.map(x=>x/len)
   })
 }
 function atmosphere(){
   const x=cx+px,y=cy+py,w=rx*scale,h=ry*scale;
   skyTitle.hidden=scale<.36||y-h<(W<760?102:115)||y-h>H-75||x<62||x>W-62;
   skyTitle.style.left=x+'px';skyTitle.style.top=(y-h)+'px';
   if(abs(px)>W/2+w*1.1||abs(py)>H*.6+h*1.1)return;
   if(scale>4&&hypot((abs(px)+W/2)/w,(abs(py)+H*.6)/h)<.91)return;
   g.save();g.translate(x,y);g.scale(w,h);
   const veil=g.createRadialGradient(0,0,0,0,0,1.09);
   for(const [v,c] of [[0,'#081b400a'],[.52,'#0b36552b'],[.79,'#0e536848'],[.88,'#14857b53'],[.906,'#378e9659'],[.918,'#7dedd844'],[.95,'#34ceb215'],[1,'#26bdc400']])veil.addColorStop(v,c);
   circle(g,0,0,1.09,veil);g.restore();
   // 稀疏经纬线与三角网给出透明球壳的远面和近面。
   g.save();g.globalCompositeOperation='lighter';
   const detail=clip(2.5/scale)*clip(scale*2);
   g.lineWidth=.65;g.strokeStyle='#65cdbf';
   g.beginPath();
   for(const loop of meridians){
     const a=project(...loop[0]);g.moveTo(a.x,a.y);
     for(let k=1;k<loop.length;k++){const b=project(...loop[k]);g.lineTo(b.x,b.y)}
   }
   g.globalAlpha=.10*detail;g.stroke();
   const bands=[new Path2D(),new Path2D(),new Path2D()];
   for(let [p,q] of mesh){
     const a=project(...p),b=project(...q),d=abs((a.d+b.d)*.5);
     const path=bands[d<.26?2:d<.55?1:0];path.moveTo(a.x,a.y);path.lineTo(b.x,b.y)
   }
   g.strokeStyle='#61dcca';bands.forEach((path,i)=>{g.globalAlpha=[.024,.076,.195][i]*detail;g.stroke(path)});
   g.fillStyle='#95fae5';
   for(let [p,r] of particles){
     const a=project(...p);g.globalAlpha=detail*(.09+.68*pow(1-abs(a.d),2));g.fillRect(a.x,a.y,r,r)
   }
   for(let [f,l,alpha,col] of [[1.018,.65,.35,'#76d4b6'],[1,7,.1,'#50e1c3'],[1,2,.44,'#68f0df'],[1,.85,.8,'#bdffec'],[.986,.6,.4,'#78decd']]){
     g.lineWidth=l;g.globalAlpha=alpha;g.strokeStyle=col;g.beginPath();g.ellipse(x,y,w*f,h*f,0,0,TAU);g.stroke()
   }
   // 天球边缘的冷光弧带只作装饰，沿着球壳转动，不接入组件。
   if(scale<4){
     for(let j=0;j<14;j++){
       let t=j*2.4+yaw*.24,f=1.01+.024*(j%4);
       g.beginPath();g.ellipse(x,y,w*f,h*f,0,t,t+.17+(j%3)*.14);
       g.lineWidth=j%3===0?1.4:.7;g.strokeStyle=j%2?'#78c3ff':'#84fff1';g.globalAlpha=(j%3===0?.46:.22)*detail;g.stroke();
       const u=x+w*f*cos(t),v=y+h*f*sin(t);
       if(j%3===0){glow(g,u,v,24,'#43ccff',.93);line(u-15,v,u+15,v,'#a6edff',.7,.48*detail);circle(g,u,v,1.3,'#daffff')}
     }
   }
   for(let i=0;i<144;i++){
     const t=TAU*i/144+.08*yaw,u=cos(t),v=sin(t),k=i%6===0?5:2;
     line(x+w*u,y+h*v,x+(w+k)*u,y+(h+k)*v,'#9bffdd',1,i%6===0?.66:.27)
   }
   g.restore()
 }
 function skyLink(e,time,hot,alpha,compact){
   const a=e.a,p=project(...a.surface);
   let dx=p.x-a.x,dy=p.y-a.y,L=hypot(dx,dy);
   // 接近端视角时保留接点，避免因投影重叠而完全失去交互。
   if(L<a.r+11){
     const k=Math.atan2(dy,dx);
     dx=cos(k)*(a.r+12);dy=sin(k)*(a.r+12);
     p.x=a.x+dx;p.y=a.y+dy;L=hypot(dx,dy)
   }
   const u=a.x+a.r*dx/L,v=a.y+a.r*dy/L,x=p.x,y=p.y;
   const col=colors.win;
   e.pin={x,y};capHits.push({x,y,e,rad:compact&&!hot?3:11});
   segments.push({u,v,x,y,e});
   if(!compact||hot)line(u,v,x,y,col,hot?11:6,alpha*.14);
   line(u,v,x,y,col,hot?2.7:compact?.62:1.75,alpha);
   g.save();g.globalAlpha=alpha;
   if(!compact||hot){
     let t=(time*.00028+e.i*.23)%1;
     let tx=mix(u,x,t),ty=mix(v,y,t);glow(g,tx,ty,10,col);
     circle(g,tx,ty,2,'#faffcc');glow(g,x,y,hot?32:22,col,1);
     circle(g,x,y,hot?12:8.5,null,col+'77',1);
     circle(g,x,y,hot?7:5,'#0a2826',col,1.7);circle(g,x,y,2.5,col);
     if(hot){
       // 沿接点所在的纬圈点亮一小段，而非把前方接点的光晕移到最外缘。
       const w=rx*scale,h=ry*scale,t0=Math.atan2((y-cy-py)/h,(x-cx-px)/w);
       const ring=max(.13,sqrt(max(0,1-p.d*p.d)));
       const spread=min(.68,(.06+e.services.length*.034)/ring);
       const ox=x-w*ring*cos(t0),oy=y-h*ring*sin(t0);
       g.strokeStyle=col;g.lineWidth=2.2;g.beginPath();
       g.ellipse(ox,oy,w*ring,h*ring,0,t0-spread,t0+spread);g.stroke();
       for(let j=0;j<e.services.length;j++){
         const t=t0+spread*(2*(j+.5)/e.services.length-1);
         circle(g,ox+(w*ring+11)*cos(t),oy+(h*ring+11)*sin(t),3,col)
       }
     }
   }else circle(g,x,y,1.45,col);
   g.restore()
 }
 // 用噪声生成一条带尘埃暗带和恒星团的银河，在尺寸变化时才重新绘制。
 function galaxy(c){
   const w=min(1100,Math.ceil(W*.76)),h=Math.ceil(H*w/W),cloud=layer(w,h);
   const ctx=cloud.getContext('2d'),img=ctx.createImageData(w,h),buf=img.data;
   for(let y=0,k=0;y<h;y++)for(let x=0;x<w;x++,k+=4){
     const u=x/w,v=y/h-.68+.35*u+.045*sin(u*6.8);
     if(abs(v)>.52)continue;
     const warp=fbm(3*u+1.3,4*v+6.6)-.5;
     const q=v+.18*warp,n=fbm(9*u+warp,10*v+4*warp);
     const cloud=pow(clip(.06+1.2*n),2.6)*Math.exp(-q*q*38);
     const dust=clip(1.2-1.5*fbm(u*17+3,33*q-n))*Math.exp(-q*q*175);
     const f=(.26+cloud)*dust+cloud*.32;
     buf[k]=(39+56*u)*f;buf[k+1]=(114-39*u)*f;buf[k+2]=164*f;buf[k+3]=255
   }
   ctx.putImageData(img,0,0);
   c.save();c.globalCompositeOperation='lighter';
   c.drawImage(cloud,0,0,W,H);
   for(let j=0;j<W*H/68;j++){
     const u=random(),v=.68-.35*u-.045*sin(u*6.8)+(random()+random()+random()-1.5)*.16;
     const bright=pow(random(),6),s=.32+bright*.85;
     c.globalAlpha=.12+bright*.52;c.fillStyle=j%5?'#99cfff':'#ffdbb4';
     c.fillRect(W*u,H*v,s,s)
   }
   for(const [u,v,k] of [[.12,.36,1],[.37,.76,.48],[.81,.34,.78],[.926,.64,.47],[.35,.26,.55],[.08,.82,.62],[.63,.59,.43]]){
     const x=W*u,y=H*v;
     c.globalAlpha=.85;glow(c,x,y,k*28,'#519bff',.69);
     for(let d of [0,PI/2]){
       c.save();c.translate(x,y);c.rotate(d);
       const col=c.createLinearGradient(-k*19,0,k*19,0);
       col.addColorStop(0,'#95deff00');col.addColorStop(.5,'#d4faff');col.addColorStop(1,'#95deff00');
       c.fillStyle=col;c.fillRect(-k*19,-.5,k*38,1);c.restore()
     }
     circle(c,x,y,1.5*k,'#efffff')
   }
   c.restore()
 }
 function resize(){
   W=innerWidth;H=innerHeight;D=min(2,devicePixelRatio||1);
   canvas.width=W*D;canvas.height=H*D;g.setTransform(D,0,0,D,0,0);
   const oldX=rx,oldY=ry;
   dimensions();
   if(oldX&&oldY){px*=rx/oldX;py*=ry/oldY}
   bg=layer(canvas.width,canvas.height);let c=bg.getContext('2d');c.scale(D,D);
   c.fillStyle='#030814';c.fillRect(0,0,W,H);
   for(let [x,y,k,col] of [[.5,.5,.72,'#091f34'],[.21,.34,.37,'#092440'],[.78,.66,.44,'#191544']])
     glow(c,W*x,H*y,k*max(W,H),col,.85);
   galaxy(c);
   for(let j=0;j<W*H/255;j++){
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
   // 准均匀的圆盘投影，加上随半径收窄的纵深和旋臂。坐标不依赖帧率和缩放。
   const r=sqrt((i+.5)/n),phi=i*2.399963229728653;
   const h=2*((.5+i*.41421356237)%1)-1;
   const t=phi+(n>200?.172*sin(phi*4-r*16):0);
   const z=sqrt(1-r*r)*(.68*h+.15*sin(2*t+r*6));
   return [r*cos(t),r*sin(t),z]
 }
 function load(spheres,connections,serviceSet=new Set(),asSky=true){
   dome=asSky;dimensions();skyTitle.hidden=!dome;ix.clear();hover=null;capHits=[];
   const n=spheres.length;
   // 只按载入的组件总数定一次 CSS 像素半径。切换服务视图、旋转、拉开间距都不改变它。
   const count=max(1,n-(dome?0:serviceSet.size));
   const componentRadius=clip(Math.round(28/pow(count,.25)),3,10);
   nodes=spheres.map((s,i)=>{
    const node={s,i,win:serviceSet.has(s),r:serviceSet.has(s)?14:componentRadius,xyz:position(i,n),edges:[],tone:s.placeholder?10:i%10};
    ix.set(s.id,node);return node
   });
   // 同一对组件的多条触手聚合显示，详情保留每个方向和每一项依据。
   edges=connections.map((group,i)=>{
     const a=ix.get(group.source),b=ix.get(group.target);
     const line={...group,a,b,i};
     a.edges.push(line);if(b)b.edges.push(line);
     return line
   });

   for(let a of nodes){
     a.hasSky=a.edges.some(e=>e.sky);
     const pending=a.edges.filter(e=>!e.b&&!e.sky);
     pending.forEach((e,i)=>{e.slot=i;e.total=pending.length});
   }
   if(dome)arrangeDome();else if(serviceSet.size)arrangeServices();
   // 远景按类型批量描线。高密度视图只为屏幕上的组件收集近景连线。
   farEdges=edges.filter(e=>e.b||e.sky);
   nearEdges=edges.filter(e=>!e.b&&!e.sky);
   // 每类等距取样，配额按关系数分摊。与相机姿态无关，旋转时连线不跳变。
   batch=Object.keys(colors).map(type=>{
     const all=farEdges.filter(e=>e.type===type);
     const quota=min(all.length,Math.ceil(1600*all.length/max(1,farEdges.length)));
     return [type,Array.from({length:quota},(_,i)=>all[floor((i+.5)*all.length/quota)])]
   });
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
   yaw=pitch=px=py=0;cs=cp=1;ss=sp=0;scale=1;focus=activeSky=markedService=pilot=hover=null;spin=pan=false;dirty=true;state()
 }
 function state(){callbacks.state(Math.round(scale*100),spin,pan,scale,minScale,maxScale)}
 function project(x,y,z){
   const a=x*cs+z*ss,b=z*cs-x*ss,d=y*sp+b*cp,k=dome?scale:scale*4/(4-d);
   return {x:cx+px+rx*a*k,y:cy+py+ry*(y*cp-b*sp)*k,d,k}
 }
 let cs=1,ss=0,cp=1,sp=0;
 function locate(id){
   const a=ix.get(id);if(!a)return;
   home();focus=pilot=a;scale=clip(110/spacing(nodes.length),2.3,maxScale);
   const [x,y,z]=a.xyz,k=dome?scale:scale*4/(4-z);px=-rx*x*k;py=-ry*y*k;state()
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
 // 用典型球心间距决定何时展开接线，与球的像素半径无关。
 function spacing(n){
   return sqrt(PI*rx*ry/max(1,n))*.86
 }
 // 一次描边绘制同类关系，避免每条线都创建渐变、箭头、标签和拾取对象。
 function drawOverview(lit){
   const count=farEdges.length,selected=lit||markedService||hover?.a;
   g.save();g.lineWidth=.75;
   for(const [type,group] of batch){
     if(!group.length)continue;
     g.strokeStyle=colors[type];g.globalAlpha=selected?.024:clip(4.5/sqrt(max(1,min(count,1600))),.055,.24);
     g.setLineDash(type==='verified'||type==='win'?[]:[3,5]);
     g.beginPath();let j=0;
     for(const e of group){
       const {a,b}=e;
       if(!a.in&&!b?.in||lit&&(a===lit||b===lit)||hover===e)continue;
       if(e.sky&&markedService&&e.services.some(s=>s.target===markedService))continue;
       const p=b||project(...a.surface);
       g.moveTo(a.x,a.y);g.lineTo(p.x,p.y);
       if(++j%512===0){g.stroke();g.beginPath()}
     }
     g.stroke()
   }
   g.restore()
 }
 function render(time){
   cs=cos(yaw);ss=sin(yaw);cp=cos(pitch);sp=sin(pitch);
   g.globalAlpha=1;g.drawImage(bg,0,0,W,H);if(dome)atmosphere();else grid();
   let n=nodes.length,lit=hover?.s?hover:hover?.sky?hover.a:activeSky?.a||focus;
   let neighbors=new Set();
   if(lit)for(let e of lit.edges){neighbors.add(e.a);neighbors.add(e.b)}
   const gap=spacing(n)*scale;
   visible=[];segments=[];capHits=[];
   for(let a of nodes){
     const [x,y,z]=a.xyz,b=z*cs-x*ss;
     a.d=y*sp+b*cp;a.k=dome?scale:scale*4/(4-a.d);
     a.x=cx+px+rx*(x*cs+z*ss)*a.k;a.y=cy+py+ry*(y*cp-b*sp)*a.k;
     a.in=a.x>-a.r&&a.x<W+a.r&&a.y>-a.r&&a.y<H+a.r;
     if(a.in)visible.push(a)
   }
   const overview=visible.length>220&&(gap<54||visible.length>540);
   const compact=overview||gap<40||visible.length>160,marks=[];
   if(overviewHint){
     const count=visible.length<n||overview?'视野内 '+visible.length.toLocaleString('en-US')+' 颗':'';
     const mode=count+(overview&&farEdges.length>1600?' · 连线抽样':'');
     if(overviewHint.textContent!==mode)overviewHint.textContent=mode
   }
   if(!overview)visible.sort((a,b)=>(a===lit)-(b===lit)||a.d-b.d);
   let draw=edges;
   if(overview){
     drawOverview(lit);
     // 远景只为高亮对象单独展开，全部关系仍可通过接线表和搜索查看。
     draw=lit?lit.edges.slice():[];
     if(hover?.a&&!draw.includes(hover))draw.push(hover);
     if(markedService)for(const [type,group] of batch)if(type==='win')for(const e of group)if(e.sky&&e.a!==lit&&e!==hover&&e.services.some(s=>s.target===markedService))draw.push(e)
   }else if(n>120&&visible.length*4<n){
     const local=new Set();
     for(const a of visible)for(const e of a.edges)local.add(e);
     draw=local
   }else if(compact&&nearEdges.length>2500&&!lit)draw=farEdges;
   for(let e of draw){
     let {a,b,type}=e,hot=hover===e||lit&&(lit===a||lit===b);
     if(e.sky){
       const relevant=markedService&&e.services.some(s=>s.target===markedService);
       if(a.in)skyLink(e,time,hot||relevant&&!overview,hot||relevant?1:lit||markedService ? .17 : compact ? .26 : .98,compact);
       continue
     }
     if(!a.in&&!b?.in||!hot&&!b&&compact&&(gap<24||e.total>32))continue;
     const col=colors[type];
     let x=b?.x,y=b?.y;
     if(!b){
       // 各端点采用不同的纵深。下方预留组件名区域。
       const outward=dome&&a.hasSky;
       let t=(outward?Math.atan2(-a.xyz[1],-a.xyz[0]):1.5*PI)+(outward?4.8:4.25)*((e.slot+.5)/e.total-.5)+.16*sin(yaw);
       if(dome&&a.xyz[1]>.32&&outward)t=Math.atan2(-a.xyz[1],-a.xyz[0])+3.95*((e.slot+.5)/e.total-.5);
       let vx=cos(t),vy=sin(t),vz=.5*sin(t*3+e.i);
       const tx=vx*cs+vz*ss,ty=vy*cp-(vz*cs-vx*ss)*sp;
       // 悬空触手随可用间距展开，球壳上的起点保持固定。
       const reach=min(112,min(W,H)*.18,gap*.32,22*pow(scale,.7));
       const f=max(a.r+6,reach*(1+.23*((e.i*7)%13)/13))/max(.001,hypot(tx,ty));
       x=a.x+tx*f;y=a.y+ty*f
     }
     let dx=x-a.x,dy=y-a.y,L=hypot(dx,dy);
     if(L<=a.r+(b?.r||0)+2)continue;
     dx/=L;dy/=L;
     let u=a.x+a.r*dx,v=a.y+a.r*dy;
     x-=dx*(b?.r||0);y-=dy*(b?.r||0);
     let alpha=hot?1:(lit||markedService)?.14:type==='win'?compact?.24:.93:compact?.12:visible.length>40?.33:.76;
     if(!compact||hot)line(u,v,x,y,col,hot?9:5,alpha*.09);
     line(u,v,x,y,col,hot?2.4:compact?.6:type==='win'?1.85:1.35,alpha,type==='verified'||type==='win'?[]:[5,5]);
     segments.push({u,v,x,y,e});
     if(compact&&!hot)continue;
     g.globalAlpha=alpha;
     if(!b){glow(g,x,y,7,col,.46);circle(g,x,y,hot?4:clip(gap*.018,1.6,3),'#081225',col,1.35);}
     if(!b&&hot&&hover===e)marks.push({x,y,col,type});
     if(b)for(let dir of e.reverse?[1,-1]:[1]){
      let f=dir>0?.68:.32;
      const inset=min(.34,36/max(1,L-a.r-b.r));
      if(!b.in)f=dir>0?inset:inset*.55;
      else if(!a.in)f=1-(dir<0?inset:inset*.55);
      let xx=mix(u,x,f),yy=mix(v,y,f);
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
    const emphasized=markedService&&a.edges.some(e=>e.sky&&e.services.some(s=>s.target===markedService));
    g.globalAlpha=emphasized?1:markedService||lit&&!hot&&!neighbors.has(a)?.36:1;
    if(overview&&!hot&&!emphasized&&!a.win)g.globalAlpha*=clip(.70+a.d*.34,.27,1);
    if(emphasized)circle(g,x,y,r+4,null,colors.win,1.75);
    if(!compact&&r<23)glow(g,x,y,r*2.25,pointColors[tone],.38);
    if(a.win)drawService(x,y,r);else g.drawImage(r<10?dots[tone]:skins[tone],x-r*1.25,y-r*1.25,r*2.5,r*2.5);
    if(hot)circle(g,x,y,r+5,null,a.win?colors.win:'#9bfff4',1.4);
   }
   g.globalAlpha=1;
   labels(visible.filter(a=>a===lit||a.win&&gap>14||!compact&&gap>=54&&visible.length<=95),lit,marks)
 }

 function labels(items,lit,marks){
   const boxes=[],top=H<490?70:W<760?89:101,bottom=H-(H<490?58:W<640?120:108);
   function put(x,y,w,h,draw){
     x=clip(x,w/2+4,W-w/2-4);y=clip(y,top+h/2,bottom-h/2);
     if(capHits.some(p=>abs(p.x-x)<w/2+9&&abs(p.y-y)<h/2+9))return false;
     if(boxes.some(b=>abs(b.x-x)<(w+b.w)/2+3&&abs(b.y-y)<(h+b.h)/2+2))return false;
     if(items.length<110&&items.some(p=>hypot(max(abs(p.x-x)-w/2,0),max(abs(p.y-y)-h/2,0))<p.r+1))return false;
     boxes.push({x,y,w,h});
     g.fillStyle='#050e20dd';g.beginPath();g.roundRect(x-w/2,y-h/2,w,h,5);g.fill();
     draw(x,y,w);return true
   }
   g.textAlign='center';g.textBaseline='middle';
   for(let a of [...items].sort((a,b)=>(b===lit)-(a===lit)||b.r-a.r)){
     if(!a.win&&boxes.length>min(28,W/37))break;
     let {x,y,r,s}=a,primary=a===lit,sub=!a.win&&(items.length<=6||primary)&&s.name&&s.file!==s.name&&s.name!=='第 4 阶段调查组件';
     const font='600 '+(primary?16:W<760?12:14)+'px Consolas,monospace';
     g.font=font;let name=a.win?'Win · '+s.file:s.file,limit=min(W*(nodes.length>10&&nodes.length<=18?.181:nodes.length===10&&a.i>=3&&a.i<7?.225:.30),265);
     while(name.length>11&&g.measureText(name).width+12>limit){
       let b=name.indexOf('…');if(b<0)b=Math.floor(name.length/2);
       name=name.slice(0,b-1)+'…'+name.slice(b+2);
     }
     let w=clip(g.measureText(name).width+12,44,limit),h=sub?41:22;
     let opts=[[x,y+r+h/2+5],[x,y-r-h/2-5],[x+r+w/2+5,y],[x-r-w/2-5,y]];
     if(items.length<=32&&segments.length<1500){
       const cost=([u,v])=>{
         let n=0;
         for(const s of segments){
           const dx=s.x-s.u,dy=s.y-s.v;
           const t=clip(((u-s.u)*dx+(v-s.v)*dy)/(dx*dx+dy*dy||1));
           if(abs(s.u+dx*t-u)<w/2+3&&abs(s.v+dy*t-v)<h/2+3)n+=s.e.sky?8:1
         }
         return n
       };
       opts.sort((a,b)=>cost(a)-cost(b))
     }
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
  let nearest=null,best=Infinity;
  for(let i=visible.length-1;i>=0;i--){
    let a=visible[i],d=(x-a.x)**2+(y-a.y)**2;
    if(d<max(5,a.r+2)**2&&d<best){nearest=a;best=d}
  }
  if(nearest)return nearest;
  for(const p of capHits)if(hypot(x-p.x,y-p.y)<p.rad)return p.e;
  let dist=8,found=null;
  for(let s of segments){
    let dx=s.x-s.u,dy=s.y-s.v,t=clip(((x-s.u)*dx+(y-s.v)*dy)/(dx*dx+dy*dy));
    let d=hypot(x-s.u-t*dx,y-s.v-t*dy);
    if(d<dist){dist=d;found=s.e}
  }
  if(!found&&dome&&abs(hypot((x-cx-px)/(rx*scale),(y-cy-py)/(ry*scale))-1)*min(rx,ry)*scale<6)return {skyShell:true};
  return found
 }
 // 小步滚轮以光标为中心，大幅拉近时锁住附近的球，防止越过组件进入空白。
 function zoom(k,x,y){
   const wheel=x!=null;
   x??=cx;y??=cy;
   const next=clip(scale*k,minScale,maxScale),t=next/scale;
   if(next===scale)return;
   const near=nodes.reduce((best,a)=>{
     const p=project(...a.xyz),d=(p.x-x)**2+(p.y-y)**2;
     return !best||d<best.d?{a,d}:best
   },null);
   if(wheel||!pilot)pilot=near?.a;
   const current=pilot&&project(...pilot.xyz);
   const lock=current&&t>1&&(!wheel||near.d<max(20,pilot.r+6)**2||spacing(nodes.length)*next>150);
   if(lock){
     const weight=wheel&&near.d<max(20,pilot.r+6)**2?0:clip((t-1)*1.5);
     px=mix(current.x,x,weight)-cx-(current.x-cx-px)*t;
     py=mix(current.y,y,weight)-cy-(current.y-cy-py)*t;
   }else{
     px=(x-cx)*(1-t)+px*t;py=(y-cy)*(1-t)+py*t
   }
   if(t<1&&next<=1){
     const f=next<=.12?0:pow(next/min(scale,1),1.55);
     px*=f;py*=f
   }
   if(!wheel&&t<1)pilot=null;
   scale=next;dirty=true;hover=null;callbacks.tip(null);state()
 }
 canvas.onpointerdown=e=>{
   canvas.setPointerCapture(e.pointerId);pilot=null;spin=false;state();hover=null;callbacks.tip(null);
   drag={x:e.clientX,y:e.clientY,yaw,pitch,px,py,pan:e.shiftKey||pan||e.button===2}
 };
 canvas.oncontextmenu=e=>e.preventDefault();
 canvas.onpointermove=e=>{
   let x=e.clientX,y=e.clientY;
   if(drag){
     let dx=x-drag.x,dy=y-drag.y;
     if(hypot(dx,dy)>4)drag.moved=true;
     if(!drag.moved)return;
     if(activeSky)callbacks.blur();
     if(drag.pan){px=drag.px+dx;py=drag.py+dy}
     else{yaw=drag.yaw+dx*.008/max(1,scale);pitch=drag.pitch-dy*.008/max(1,scale)}
   }else{
     hover=hit(x,y);canvas.style.cursor=hover?'pointer':pan?'move':'grab';callbacks.tip(hover,x,y)
   }
   dirty=true
 };
 canvas.onpointerup=e=>{
   if(drag&&!drag.moved){
    let h=hit(e.clientX,e.clientY);
    if(h)callbacks.click(h);else{focus=null;markedService=null;callbacks.blur()}
   }
   drag=null;dirty=true
 };
 canvas.onpointercancel=()=>drag=null;
 canvas.onpointerleave=()=>{hover=null;callbacks.tip(null);dirty=true};
 canvas.onwheel=e=>{e.preventDefault();if(activeSky)callbacks.blur();zoom(Math.exp(-clip(e.deltaY,-250,250)*.00145),e.clientX,e.clientY);hover=null;callbacks.tip(null) };
 let prev=0;
 function tick(time){
   requestAnimationFrame(tick);
   if(hidden||document.hidden||time-prev<24&&!dirty)return;
   if(spin){yaw+=min(time-prev,60)*.00016/max(1,scale);dirty=true}
   if(dirty||nodes.length<55&&edges.length&&time-prev>32){
     prev=time;render(time);dirty=false
   }
 }
 resize();window.addEventListener('resize',resize);requestAnimationFrame(tick);
 return {home,load,locate,zoom,selectSky(e){activeSky=e;markedService=null;dirty=true},highlightService(id){home();markedService=id;dirty=true},setZoom(t){zoom(minScale*pow(maxScale/minScale,t)/scale)},resetZoom(){scale=1;px=py=0;pilot=null;dirty=true;state()},spin(){spin=!spin;state()},pan(){pan=!pan;state()},pause(flag){hidden=flag;dirty=true}}
}
