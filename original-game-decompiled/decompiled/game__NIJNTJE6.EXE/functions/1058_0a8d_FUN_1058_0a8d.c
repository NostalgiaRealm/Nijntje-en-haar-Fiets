
/* ==== FUN_1058_0a8d @ 1058:0a8d ==== 
 * signature: undefined4 __stdcall16far FUN_1058_0a8d(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1058:0a8d-1058:0b4e
 */

undefined4 __stdcall16far
FUN_1058_0a8d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  
  *(undefined2 *)((int)*(undefined4 *)&DAT_1078_07ec + 0xa2) = param_5;
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1078_07ec >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1078_07ec;
  SETWINDOWLONG(unaff_CS,*(undefined2 *)(iVar2 + 0x8a),*(undefined2 *)(iVar2 + 0x8c),0xfffc);
  puVar8 = (undefined2 *)0xfff0;
  puVar7 = (undefined2 *)&DAT_1078_13b0;
  puVar9 = param_5;
  GETWINDOWLONG((undefined2 *)&DAT_1078_13b0,0xfff0);
  if ((extraout_DX & 0x4000) != 0) {
    puVar7 = (undefined2 *)0xfff4;
    puVar8 = param_5;
    iVar2 = GETWINDOWWORD((undefined2 *)&DAT_1078_13b0,0xfff4);
    if (iVar2 == 0) {
      puVar7 = param_5;
      SETWINDOWWORD((undefined2 *)&DAT_1078_13b0,param_5,0xfff4);
    }
  }
  puVar6 = param_5;
  SETPROP((undefined2 *)&DAT_1078_13b0,*(undefined2 *)&DAT_1078_07ec,*(undefined2 *)&DAT_1078_1102,0
         );
  puVar5 = param_5;
  SETPROP((undefined2 *)&DAT_1078_13b0,*(undefined2 *)&DAT_1078_07ee,*(undefined2 *)&DAT_1078_1104,0
         );
  uVar4 = *(undefined4 *)&DAT_1078_07ec;
  *(undefined2 *)&DAT_1078_07ec = 0;
  *(undefined2 *)&DAT_1078_07ee = 0;
  puVar1 = (undefined2 *)((int)uVar4 + 0x8a);
  uVar4 = (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,param_2,param_3,param_4,param_5,
                             puVar5,puVar6,puVar7,puVar8,puVar9);
  return uVar4;
}


