
/* ==== TControl_WMLButtonUp @ 1058:2c51 ==== 
 * signature: undefined __stdcall16far TControl_WMLButtonUp(undefined4 * param_1)
 * body: 1058:2c51-1058:2ccf
 */

void __stdcall16far TControl_WMLButtonUp(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if ((*(byte *)((int)puVar3 + 0x26) & 2) != 0) {
    unaff_CS = 0x1058;
    FUN_1058_2060(param_1,'\0');
  }
  if ((*(byte *)(puVar3 + 10) & 2) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xfd;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(unaff_CS,param_1,local_a);
    iVar2 = PTINRECT();
    if (iVar2 != 0) {
      FUN_1070_3aaf();
    }
  }
  FUN_1058_2c1a();
  return;
}


