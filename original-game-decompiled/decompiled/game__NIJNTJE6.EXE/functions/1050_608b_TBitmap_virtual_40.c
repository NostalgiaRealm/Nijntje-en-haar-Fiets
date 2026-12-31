
/* ==== TBitmap_virtual_40 @ 1050:608b ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_40(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1050:608b-1050:613d;1050:6150-1050:6158;1050:616b-1050:617e
 */

void __stdcall16far TBitmap_virtual_40(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined2 uStack_30;
  undefined2 *puStack_2e;
  undefined2 local_10;
  undefined2 local_e;
  char local_a;
  char local_9;
  
  if ((param_4 != 2) || (param_3 == 0)) {
    FUN_1050_24d0(0xf01f);
  }
  FUN_1050_5f0b(param_1);
  GETOBJECT();
  uVar2 = FUN_1050_56f3();
  DAT_1078_0c28 = (undefined1 **)&stack0xffd6;
  puStack_2e = (undefined2 *)0x60f7;
  uVar3 = FUN_1050_5955(param_2);
  puStack_2e = (undefined2 *)&DAT_1078_13b0;
  uStack_30 = 0x6077;
  puStack_34 = (undefined1 *)DAT_1078_0c28;
  if ((local_a == '\x01') && (local_9 == '\x01')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  DAT_1078_0c28 = &puStack_34;
  puStack_32 = &stack0xfffe;
  FUN_1050_61d5(param_1,0,0,uVar1,local_e,local_10,uVar3,uVar2);
  DAT_1078_0c28 = (undefined1 **)param_2;
  puStack_2e = (undefined2 *)0x1050;
  uStack_30 = 0x617b;
  FUN_1050_41d7(param_1);
  return;
}


