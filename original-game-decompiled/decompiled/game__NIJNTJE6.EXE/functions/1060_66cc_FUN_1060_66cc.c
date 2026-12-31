
/* ==== FUN_1060_66cc @ 1060:66cc ==== 
 * signature: undefined __stdcall16near FUN_1060_66cc(int param_1)
 * body: 1060:66cc-1060:6726
 */

void FUN_1060_66cc(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_24 [32];
  undefined2 local_4;
  
  local_4 = BEGINPAINT();
  uVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_1060_47c4(*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0x20));
  DRAWICON(0x1060,iVar1,uVar2,uVar3);
  ENDPAINT((undefined2 *)&DAT_1078_13b0,local_24,unaff_SS);
  return;
}


