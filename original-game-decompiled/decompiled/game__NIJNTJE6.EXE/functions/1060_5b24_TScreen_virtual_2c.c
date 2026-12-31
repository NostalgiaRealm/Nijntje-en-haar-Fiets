
/* ==== TScreen_virtual_2c @ 1060:5b24 ==== 
 * signature: undefined4 __stdcall16far TScreen_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:5b24-1060:5c03
 */

undefined4 __stdcall16far
TScreen_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_2c
            (param_1,'\0',
             (undefined4 *)CONCAT13((char)((uint)param_4 >> 8),CONCAT12((char)param_4,param_3)));
  FUN_1060_5da1(param_1);
  uVar5 = FUN_1068_1c5e(&UNK_1068_0398,'\x01');
  *(undefined2 *)(iVar3 + 0x1a) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x1c) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1070_3995(0x272,0x1068,'\x01');
  *(undefined2 *)(iVar3 + 0x22) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  uVar1 = GETDC(0x1070,0);
  uVar5 = MAKEPROCINSTANCE((undefined2 *)&DAT_1078_13b0,DAT_1078_0c5c,0xe1);
  ENUMFONTS((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c)
            ,uVar5,0,0);
  FREEPROCINSTANCE((undefined2 *)&DAT_1078_13b0,(int)uVar5);
  uVar2 = GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0x5a);
  *(undefined2 *)(iVar3 + 0x1e) = uVar2;
  uVar2 = 0;
  RELEASEDC((undefined2 *)&DAT_1078_13b0,uVar1);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uVar2;
  }
  return param_1;
}


