
/* ==== TMetafile_virtual_40 @ 1050:510f ==== 
 * signature: undefined __stdcall16near TMetafile_virtual_40(undefined2 param_1, undefined4 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1050:510f-1050:5213
 */

void TMetafile_virtual_40
               (undefined2 param_1,undefined4 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int iStack_18;
  undefined1 *puStack_16;
  undefined2 *puStack_14;
  
  if ((param_5 != 3) || (param_4 == 0)) {
    FUN_1050_24d0(0xf01f);
  }
  puStack_14 = (undefined2 *)0x512d;
  puVar7 = (undefined2 *)GLOBALLOCK();
  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar3 = (undefined2 *)puVar7;
  puStack_14 = (undefined2 *)0x5109;
  iStack_18 = (int)DAT_1078_0c28;
  DAT_1078_0c28 = &iStack_18;
  puStack_16 = &stack0xfffe;
  FUN_1050_4cd5(param_2);
  uVar1 = *(undefined4 *)((int)param_2 + 0xe);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (((int)puVar3[1] < 1) || ((int)puVar3[2] < 1)) {
    FUN_1050_24d0(0xf01f);
  }
  switch(*puVar7) {
  case 1:
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)((int)DAT_1078_1122 + 0x1e);
    break;
  case 2:
    *(undefined2 *)(iVar2 + 0xc) = 0xfe;
    break;
  case 3:
  case 7:
  case 8:
    *(undefined2 *)(iVar2 + 0xc) = 0x9ec;
    break;
  case 4:
    *(undefined2 *)(iVar2 + 0xc) = 100;
    break;
  case 5:
    *(undefined2 *)(iVar2 + 0xc) = 1000;
    break;
  case 6:
    *(undefined2 *)(iVar2 + 0xc) = 0x5a0;
  }
  *(undefined2 *)(iVar2 + 8) = puVar3[1];
  *(undefined2 *)(iVar2 + 10) = puVar3[2];
  uVar5 = puVar3[3];
  uVar4 = COPYMETAFILE(0x1050,0,0);
  DAT_1078_0c28 = (int *)uVar5;
  *(undefined2 *)(iVar2 + 6) = uVar4;
  puStack_14 = (undefined2 *)&DAT_1078_13b0;
  puStack_16 = (undefined1 *)0x521d;
  iStack_18 = param_4;
  GLOBALUNLOCK();
  return;
}


