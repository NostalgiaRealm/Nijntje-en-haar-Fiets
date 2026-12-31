
/* ==== FUN_1060_1157 @ 1060:1157 ==== 
 * signature: uint __stdcall16near FUN_1060_1157(undefined2 param_1)
 * body: 1060:1157-1060:1186
 */

uint FUN_1060_1157(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  uVar1 = DAT_1078_093c;
  SENDMESSAGE(unaff_CS,0,0,0,param_1);
  uVar2 = DAT_1078_093c & 0xff00;
  if (DAT_1078_093c == uVar1) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


