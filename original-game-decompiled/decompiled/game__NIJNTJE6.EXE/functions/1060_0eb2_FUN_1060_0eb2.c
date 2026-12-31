
/* ==== FUN_1060_0eb2 @ 1060:0eb2 ==== 
 * signature: undefined __cdecl16far FUN_1060_0eb2(undefined2 param_1)
 * body: 1060:0eb2-1060:0f6e;1060:0f86-1060:0f91
 */

void __cdecl16far FUN_1060_0eb2(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 *puStack_22;
  undefined2 *puStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar5 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
  iVar3 = (int)DAT_1078_111e;
  if ((*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) &&
     (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10),
     iVar4 = (int)*(undefined4 *)(iVar3 + 0x20),
     *(int *)(iVar4 + 0x11a) != 0 || *(int *)(iVar4 + 0x11c) != 0)) {
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x20) + 0x11a) + 0x18
             );
    uStack_1a = 0xef0;
    (*(code *)*puVar1)();
  }
  uVar2 = DAT_1078_0954;
  uVar6 = DAT_1078_0952;
  uVar5 = DAT_1078_094c;
  DAT_1078_094c = param_1;
  DAT_1078_0952 = 0;
  DAT_1078_0954 = 0;
  uStack_1a = 0xf22;
  uVar7 = MAKEPROCINSTANCE();
  puStack_22 = (undefined1 *)&uStack_1a;
  uStack_1a = DAT_1078_0c28;
  uStack_1e._2_2_ = (undefined2 *)&DAT_1078_13b0;
  uStack_1e._0_2_ = 0xea2;
  DAT_1078_0c28 = &puStack_22;
  puStack_20 = (undefined2 *)&stack0xfffe;
  GETCURRENTTASK((undefined2 *)&DAT_1078_13b0);
  ENUMTASKWINDOWS((undefined2 *)&DAT_1078_13b0,0,0,uVar7);
  DAT_1078_0c28 = (undefined1 **)(undefined2)uStack_1e;
  uStack_1a = 0xfb1;
  puStack_20 = (undefined2 *)&DAT_1078_13b0;
  puStack_22 = (undefined1 *)0xf9d;
  uStack_1e = uVar7;
  FREEPROCINSTANCE();
  DAT_1078_0952 = uVar6;
  DAT_1078_0954 = uVar2;
  DAT_1078_094c = uVar5;
  return;
}


