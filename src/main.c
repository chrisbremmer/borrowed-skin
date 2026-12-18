#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>
typedef uint8_t U;
typedef int8_t I;
#define C RGB
const uint16_t bg[]={
 C(2,3,7),C(13,24,23),C(31,21,7),C(31,30,24),
 C(5,9,13),C(6,12,15),C(8,15,15),C(16,22,18),
 C(2,4,9),C(3,10,12),C(4,16,15),C(9,22,16),
 C(3,3,8),C(11,5,11),C(23,7,9),C(31,16,8),
 C(4,4,9),C(9,7,14),C(14,10,17),C(24,13,15),
 C(2,3,7),C(14,5,9),C(31,10,7),C(31,25,9),
 C(4,7,11),C(7,11,16),C(9,14,18),C(17,19,22),
 C(4,4,8),C(12,8,9),C(23,14,10),C(31,22,11)};
const uint16_t sp[]={
 0,C(1,2,6),C(3,29,26),C(31,31,28),
 0,C(3,1,5),C(29,7,10),C(31,22,9),
 0,C(4,2,10),C(19,10,27),C(31,25,22),
 0,C(5,2,9),C(31,19,4),C(31,31,21),
 0,C(31,24,8),C(31,30,18),C(31,31,31),
 0,C(4,1,4),C(31,3,3),C(31,31,29)};
const U letters[][7]={
{14,17,17,31,17,17,17},{30,17,17,30,17,17,30},{15,16,16,16,16,16,15},
{30,17,17,17,17,17,30},{31,16,16,30,16,16,31},{31,16,16,30,16,16,16},
{15,16,16,19,17,17,15},{17,17,17,31,17,17,17},{14,4,4,4,4,4,14},
{7,2,2,2,18,18,12},{17,18,20,24,20,18,17},{16,16,16,16,16,16,31},
{17,27,21,21,17,17,17},{17,25,25,21,19,19,17},{14,17,17,17,17,17,14},
{30,17,17,30,16,16,16},{14,17,17,17,21,18,13},{30,17,17,30,20,18,17},
{15,16,16,14,1,1,30},{31,4,4,4,4,4,4},{17,17,17,17,17,17,14},
{17,17,17,17,17,10,4},{17,17,17,21,21,21,10},{17,17,10,4,10,17,17},
{17,17,10,4,4,4,4},{31,1,2,4,8,16,31},
{14,17,19,21,25,17,14},{4,12,4,4,4,4,14},{14,17,1,2,4,8,31},
{30,1,1,14,1,1,30},{2,6,10,18,31,2,2},{31,16,16,30,1,1,30},
{14,16,16,30,17,17,14},{31,1,2,4,8,8,8},{14,17,17,14,17,17,14},
{14,17,17,15,1,1,14},{8,4,2,1,2,4,8},{4,4,4,4,0,0,4},{0,4,4,31,4,4,0}};
const char * const tile[]={
"        ""        ""        ""        ""        ""        ""        ""        ",
" .XX.XX "" XXXXXXX"" XXXXXXX""  XXXXX ""   XXX  ""    X   ""        ""        ",
"        ""    .   ""  .     ""        ""        "" .      ""        ""        ",
"  +     ""  .+ +  "" . . .+ ""  ...   ""        ""        ""     .  ""        ",
"        ""        ""  +++   "" +X+X+  ""  +++   "" . +    ""  ..    ""        ",
"  +XX+  "" ++X+++ ""+X++.+X+""++..++.+""..++...+"" +...+. ""  . .   ""        ",
" . +... ""+...+.++""..+...+.""..... . "" . ...  ""   .    ""        ""        ",
"XXX++++X""++..++++""...+..+."" ++.++..""..+++.++""+..+...."" .... . ""   .    ",
"XXXXXXXX""++++++++""........"" ++  ++ "" ..  .. ""        ""        ""        ",
" .++X+. "" .++X+. "" .++.X. "" .++.X. "" .++X+. "" .++X+. "" .++X+. "" .++.X. ",
"  ....  "" ++++++ ""+XX+XX++""+XX+XX++""+XX+XX++"" ++++++ ""  ....  ""   ++   ",
"++++++++""....... ""....... ""......  ""......  ""......  "".....   ""        ",
"   X    ""  XXX   "" XXXXX  ""XX X XX ""   X    ""   X    ""   X    ""        ",
"    X   ""    XX  ""    XXX ""XXXXXXXX""    XXX ""    XX  ""    X   ""        ",
"   X    ""  +X+   ""   +    "" + .+   ""  . .   ""   .    ""        ""        ",
" XXXXX  ""X     X ""X     X "" X   X  ""  X X   ""   X    ""        ""        "};
const char * const figures[]={
// Snow weaver
"   .        .   "
"  .X.  ..  .X.  "
"  .XX......XX.  "
"  .XXXXXXXXXX.  "
"   .X+XXXX+X.   "
"   .X..XX..X.   "
"   .X..XX..X.   "
"   .+XX..XX+.   "
"    .XXXXXX.    "
".++..++++++..  X"
" .++.+.++.+. .X."
"   ..+....+..X. "
"   .X.++++.XX.  "
"  ...+....+..   "
"    .+.  .+.    "
"    ...  ...    ",
// Hound
".             . "
".+.  .XX.   .+. "
".++..X++XX..++. "
".+++++XX++++++. "
" .++X++++X+++.  "
" .+..X++X..++.  "
" .+.XX..XX..+.  "
"..++..XX..++..  "
".++XX....XX++.  "
".+.X.X..X.X.+.  "
"..+X......X+..  "
" .+.X.XX.X.+.   "
" .++......++.   "
" .XX.++++.XX.   "
".XXX......XXX.  "
"....      ....  ",
// Bell thief
"      .X.       "
"    ..+X+..     "
"   .++X+X++.    "
"  .+++++++++.   "
" .+++.....+++.  "
" .++.......++.  "
" .+.XX...XX.+.  "
" .+.XX...XX.+.  "
" .++.......++.  "
".++++..X..++++. "
" .+..+++++..+.  "
"  ...+X+X+...   "
"   .++...++.    "
"  .++.   .++.   "
"  ...     ...   "
"                ",
// Moth
"                "
"     .   .      "
" ..   . .    .. "
".XX..  .   ..XX."
".X+++..X..+++X+."
".++..+XXX+..++. "
" .++X.X.X.X++.  "
"  .+++XXX+++.   "
"   ...+X+...    "
"  .XX++X++XX.   "
"  .++..X..++.   "
"   .+. . .+.    "
"    .     .     "
"                "
"                "
"                ",
// Maker
"    .XXXXXX.    "
"  ..XXXXXXXX..  "
" .XXX+XXXX+XXX. "
".XX++XXXXXX++XX."
" .X..........X. "
" .X..........X. "
" .X..........X. "
" .X..........X. "
" .X..........X. "
"  .XX......XX.  "
" .+++XXXXXX+++. "
" .+++.XXXX.+++. "
".++X++.XX.++X++."
".++++++..++++++."
" ...XXXXXX....  "
"   ........     ",
// returning cut
"       X        "
"       X        "
"      .X        "
"     .+X        "
"     .+X.       "
"   ..+XX+..     "
"  .++XXXX++.    "
"XXXXXXXXXXXXXXXX"
"   .++XX++.     "
"     .+X.       "
"      .X.       "
"       X        "
"       X        "
"       X        "
"                "
"                ",
"     X   X      "
"      X X       "
"       X        "
"                "
"                "
"                "
"                "
"       X        "
"                "
"                "
"                "
"                "
"       X        "
"      X X       "
"     X   X      "
"                "};
U buf[64];
void pixels(const char *s,U w){
 U x,y,a,b,c,k;
 for(x=0;x<w;x+=8)for(y=0;y<w;y++){
 a=b=0;
 for(k=0;k<8;k++){c=s[y*w+x+k]; a=a*2+(c=='.'||c=='X');b=b*2+(c=='+'||c=='X');}
 buf[x*4+y*2]=a;buf[x*4+y*2+1]=b;
 }
}
void art(void){
 U i,j;
 for(i=0;i!=16;i++){pixels(tile[i],8);set_bkg_data(i,1,buf);}
 for(i=0;i!=39;i++){
 for(j=0;j<7;j++)buf[j*2]=buf[j*2+1]=letters[i][j]<<2;
 buf[14]=buf[15]=0;set_bkg_data(i+16,1,buf);}
 for(i=0;i<7;i++){pixels(figures[i],16);set_sprite_data(64+i*4,4,buf);}
 set_bkg_palette(0,8,bg);set_sprite_palette(0,6,sp);
}
void put(U x,U y,U id,U p){
 VBK_REG=1;set_bkg_tile_xy(x,y,p);VBK_REG=0;set_bkg_tile_xy(x,y,id);
}
void line(U x,U y,const char *s){
 U c;
 while(*s&&x<20){c=*s++;set_bkg_tile_xy(x++,y,c>='A'?c-49:c=='>'?52:c=='!'?53:c=='+'?54:c>='0'?c-6:0);}
}
void msg(const char *s){line(0,17,"                    ");line(0,17,s);}
void note(uint16_t n,U v){
 NR11_REG=0x80;NR12_REG=v;NR13_REG=(U)n;NR14_REG=128|(n>>8);
}
void noise(U n){NR42_REG=0xf2;NR43_REG=n;NR44_REG=128;}
U room,hp=3,maxhp=3,sword,face,win,dead,time,keys,tap,age,hold,hit,stop,chain,cool,swap,marked,aim,cut,ox,oy,life,lock,burst;
U x[6],y[6],alive[6],sx,sy;
I dx,dy;
U gap(U a,U b){return a>b?a-b:b-a;}
I dir(U a,U b){return a>b?1:a<b?-1:0;}
U near(U i,U a,U b,U r){return gap(x[i],a)<r&&gap(y[i],b)<r;}
void hud(void){
 U i;for(i=0;i<4;i++)put(i,0,i<hp?1:i<maxhp?15:0,5);
 line(5,0,room==0?"LOOM END":room==1?"FOX ROAD":room==2?"THE MAW ":"SPRING  ");
 line(14,0,life==2?"FANG 2":life?"FANG 1":face?" FACE!":sword?" EDGE!":"      ");
}
void gate(U a,U b){
 U j;
 for(j=a;j<a+6;j++){put(j,b,7,3);put(j,b+1,8,3);}
 for(j=2;j<=3;j++){put(a+1,b+j,9,3);put(a+4,b+j,9,3);}
 put(a,b+2,10,5);put(a+5,b+2,10,5);
}
void scene(void){
 U i,j,t,p;
 DISPLAY_OFF;
 for(j=0;j<18;j++)for(i=0;i<20;i++){
 t=p=0;
 if(j>=1&&j<17){
 t=room==2?11:2;p=room==2?4:room==0?6:1;
 if((i*23+j*31+i*j)%11==3)t=room==2?14:3;
 if(i<2||i>17||j==1||j==2||j==16){
 t=room==2?7:(j+i/2)%2?5:6;p=room==2?3:2;
 }
 if(j>=8&&j<=11&&(i<2||i>17)){t=11;p=7;}
 }
 put(i,j,t,p);
 }
 if(!room){gate(1,2);gate(8,1);gate(14,3);for(i=0;i<6;i++)put(4+i,13,4,2);}
 if(room==1){gate(7,1);put(10,4,12,5);put(18,9,13,5);put(0,9,4,2);}
 if(room==2){gate(7,1);gate(1,1);gate(13,1);for(i=8;i<=11;i++)put(i,16,11,7);}
 if(room==3){for(i=4;i<16;i++){put(i,6,4,2);put(i,12,4,2);}put(15,9,13,5);}
 if(!room)put(18,9,13,5);
 hud();
 if(!room){for(i=0;i<20;i++)put(i,15,0,0);line(1,15,face?"MY FACE! THANK YOU":"FANG TOOK MY FACE");msg(face?"THE END  START AGAIN":"BORROWED SKIN  GO >");}
 else if(life)msg("B MARK B SWAP A CUT");
 else msg(room==3?"HEART BLOOMS  EAST >":face?"EAST TO LOOM END  >":"NORTH TO THE MAW");
 DISPLAY_ON;
}
void enter(U n,U a,U b){
 U i;room=n;x[0]=a;y[0]=b;for(i=1;i<6;i++)alive[i]=0;
 age=hit=swap=marked=cut=dead=cool=life=stop=burst=hold=0;
 if((n==1&&!sword)||(n==2&&!face)){
 life=n;for(i=1;i<=4;i++)alive[i]=1;
 x[1]=n==1?138:80;y[1]=n==1?80:34;
 x[2]=n==1?106:48;x[3]=n==1?106:112;y[2]=n==1?54:46;y[3]=n==1?106:46;
 x[4]=n==1?40:134;y[4]=n==1?35:112;
 if(n==2){alive[5]=1;x[5]=37;y[5]=72;}
 }
 if(n==3){maxhp=4;hp=4;}
 if(!n&&face){win=1;note(1910,0xf6);}
 for(i=0;i<40;i++)move_sprite(i,0,0);
 scene();
}
U obj;
void draw(U a,U b,U f,U p){
 U i;
 for(i=0;i<2;i++){
 set_sprite_tile(obj,64+f*4+i*2);set_sprite_prop(obj,p);move_sprite(obj++,a+i*8,b+8);
 }
}
void render(void){
 U i,k;
 obj=0;
 if(!dead&&(!(hit&4)||swap))draw(x[0],y[0]-(keys&15&&time&8),0,hit>38?5:0);
 if(!room)draw(70,75,face?0:4,3);
 if(life){
 draw(x[1],y[1]-(age>=66&&age<100?(age&2):0),1,age>=66&&age<100&&age&4?4:age>=100?5:1);
 for(k=0;k<4;k++){i=2+((time+k)&3);if(alive[i])draw(x[i],y[i]-((time+i*5)&8?1:0),i==4?3:2,i==4?3:2);}
 if(marked)draw(x[marked],y[marked],6,0);
 if(age>=66&&age<100){
 for(i=1;i<=4;i++)draw(x[1]+dx*22*i,y[1]+dy*22*i,6,5);
 }
 }
 if(cut||swap){
 draw(ox,oy,cut?5:6,cut?4:0);
 if(cut&&obj<=34){draw((x[0]+ox)/2,(y[0]+oy)/2,5,0);draw(ox+12-cut*2,oy+cut*2-12,5,3);}
 }
 while(obj<40)move_sprite(obj++,0,0);
}
void mark(void){
 U i,d,best=255;
 if(hold)return; if(!marked){
 for(i=1;i<6;i++)if(alive[i]){
 d=gap(x[i],x[0])+gap(y[i],y[0]);
 if(d<best){best=d;marked=i;}
 }
 if(marked){note(1790,0xb2);msg("BOUND  B TO EXCHANGE");}
 }else{
 ox=x[0];oy=y[0];x[0]=x[marked];y[0]=y[marked];x[marked]=ox;y[marked]=oy;
 if(marked==1&&age>=66)age=0;
 hold=36;marked=0;swap=28;hit=20;cool=0;cut=0;note(1950,0xe2);msg("A  CUT YOUR SHADOW!");
 }
}
void attack(void){
 U i,r;
 if(cool)return;
 cut=10;cool=sword?19:26;chain=0;r=swap?(sword?38:28):(sword?20:14);
 if(!swap){ox=x[0]+sx-14;oy=y[0]+sy-14;}
 noise(0x24);
 for(i=1;i<=5;i++)if(alive[i]&&near(i,ox,oy,r)){
 if(i==1){
 if(!swap||age<100){note(600,0xb1);msg("SWAP THEN CUT RUSH!");continue;}
 life--;alive[1]=life!=0;age=0;
 }else alive[i]=0;
 if(marked==i)marked=0;
 chain++;
 }
 swap=0;
 if(chain){
 stop=chain>=3?10:5;noise(0x45);note(1450+chain*100,0xe4);
 msg(chain>=4?"FOURFOLD SUNDER!":chain==3?"TRIPLE SUNDER!":chain==2?"DOUBLE CUT!":"CLEAN CUT!");
 if(!life){
 if(room==1){sword=1;}
 else{face=1;}
 hp=maxhp;marked=0;burst=1;
 }else if(!alive[4]){alive[4]=1;x[4]=x[0]<80?133:27;y[4]=y[0]<75?114:39;}
 hud();
 }
}
void foes(void){
 U i;
 age++;
 if(age==66){
 dx=dy=0;
 if(gap(x[0],x[1])>gap(y[0],y[1]))dx=dir(x[0],x[1]);else dy=dir(y[0],y[1]);
 note(1320,0xd4);msg("FANG LOCKED!");
 }
 if(age==90)note(1610,0xd2);
 if(age==100){noise(0x52);msg("RUSH!");}
 if(age>=100&&age<138){
 if((dx<0&&x[1]>19)||(dx>0&&x[1]<141))x[1]+=4*dx;
 if((dy<0&&y[1]>31)||(dy>0&&y[1]<121))y[1]+=4*dy;
 }
 if(age==163)age=0;
 for(i=1;i<6;i++)if(alive[i]&&i!=4){
 if(i>1&&(age%3!=0)){
 x[i]+=dir(x[0],x[i]);
 if(age%4==1)y[i]+=dir(y[0],y[i]);
 if(room==2&&age%4!=1)y[i]+=dir(y[0],y[i]);
 }
 if(!hit&&near(i,x[0],y[0],12)){
 hp--;hit=46;noise(0x65);note(320,0xf3);hud();msg("TORN!  B TO ESCAPE");
 if(!hp){dead=1;msg("MASK BROKE  A RETRY");return;}
 }
 }
}
void play(void){
 if(win){if(tap&J_START){win=face=sword=0;hp=maxhp=3;enter(0,89,88);}return;}
 if(dead){if(tap&(J_A|J_START)){hp=maxhp;enter(room,room==1?40:80,room==1?80:112);}return;}
 if(stop){stop--;if(!stop&&chain>1)note(1960,0xc3);return;}
 if(hold)hold--;if(hit)hit--;
 if(cool)cool--;
 if(cut)cut--;
 if(swap)swap--;
 if(burst&&++burst==55){note(1860,0xf4);burst=0;msg(face?"FACE WON!  GO SOUTH":"LONG EDGE!  GO NORTH");}
 if(keys&15){sx=sy=14;
 if(keys&J_LEFT){sx=0;if(x[0]>12)x[0]--;}
 if(keys&J_RIGHT){sx=28;if(x[0]<148)x[0]++;}
 if(keys&J_UP){sy=0;if(y[0]>26)y[0]--;}
 if(keys&J_DOWN){sy=28;if(y[0]<126)y[0]++;}
 }
 if(life){
 foes();
 if(dead)return;
 if(tap&J_B)mark();
 if(tap&J_A)attack();
 }else{
 if(x[0]==148&&room==0)enter(1,40,80);
 else if(room==1){
 if(x[0]==148)enter(0,25,80);
 else if(y[0]==26)enter(2,80,112);
 else if(x[0]==12)enter(3,38,80);
 }
 else if(room==2&&y[0]==126)enter(1,80,40);
 else if(room==3&&x[0]==148)enter(1,27,80);
 }
}
const uint16_t music[]={1547,0,1686,1750,0,1837,0,0,1790,0,1750,0,1686,0,1420,0};
void main(void){
 U last=0;
 DISPLAY_OFF;SPRITES_8x16;art();SHOW_BKG;SHOW_SPRITES;
 NR52_REG=128;NR51_REG=255;NR50_REG=0x77;
 sx=28;sy=14;enter(0,89,88);
 while(1){
 vsync();time++;keys=joypad();tap=keys&~last;last=keys;
 if(!(time&15)&&music[time>>4]){
 uint16_t n=music[time>>4];NR21_REG=64;NR22_REG=0x52;NR23_REG=(U)n;NR24_REG=128|(n>>8);}
 play();render();
 }
}
