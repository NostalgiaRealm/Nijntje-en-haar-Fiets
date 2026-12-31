
/* ==== FUN_1050_4c2b @ 1050:4c2b ==== 
 * signature: undefined __stdcall16far FUN_1050_4c2b(undefined4 param_1)
 * body: 1050:4c2b-1050:4cd4
 */

void __stdcall16far FUN_1050_4c2b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (1 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 4)) {
    uVar6 = FUN_1070_3995(0x71a,0x1050,'\x01');
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar1 = (int)uVar6;
    uVar2 = COPYMETAFILE(0x1070,0,0);
    *(undefined2 *)(iVar1 + 6) = uVar2;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 10);
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 8);
    *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xc);
    FUN_1050_4b28((undefined4 *)*(undefined4 *)(iVar4 + 0xe));
    *(int *)(iVar4 + 0xe) = iVar1;
    *(undefined2 *)(iVar4 + 0x10) = uVar3;
    FUN_1050_4b1a(*(undefined4 *)(iVar4 + 0xe));
  }
  return;
}


