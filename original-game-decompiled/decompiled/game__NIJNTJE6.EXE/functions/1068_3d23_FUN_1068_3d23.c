
/* ==== FUN_1068_3d23 @ 1068:3d23 ==== 
 * signature: uint __stdcall16far FUN_1068_3d23(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1068:3d23-1068:3db3;1068:3dc8-1068:3dce
 */

uint __stdcall16far FUN_1068_3d23(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte *pbVar6;
  undefined2 uStack_150;
  undefined1 *puStack_14e;
  undefined2 uStack_14c;
  byte local_148 [256];
  byte local_48 [64];
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  puStack_14e = &stack0xfffe;
  uStack_14c = 0x3d19;
  uStack_150 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_150;
  cVar2 = FUN_1068_3e8b(param_1);
  if (cVar2 != '\v') {
    FUN_1068_2b80();
  }
  uVar5 = FUN_1028_3968(CONCAT22(param_3,param_2));
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  local_8 = *(undefined2 *)((int)uVar5 + 1);
  local_6 = *(undefined2 *)((int)uVar5 + 3);
  local_4 = 0;
  while( true ) {
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_148);
    FUN_1068_3e0d(param_1,pbVar6);
    FUN_1070_348f(0x3f,(byte *)CONCAT22(unaff_SS,local_48),pbVar6);
    if (local_48[0] == 0) break;
    iVar3 = FUN_1068_2bae((byte *)CONCAT22(unaff_SS,local_48),local_8,local_6);
    if ((byte)iVar3 < 0x10) {
      bVar1 = (byte)iVar3 & 0xf;
      local_4 = local_4 | 1 << bVar1 | 1U >> 0x10 - bVar1;
    }
  }
  DAT_1078_0c28 = (undefined2 *)uStack_150;
  return local_4;
}


