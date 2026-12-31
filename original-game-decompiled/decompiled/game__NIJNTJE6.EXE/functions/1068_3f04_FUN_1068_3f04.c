
/* ==== FUN_1068_3f04 @ 1068:3f04 ==== 
 * signature: undefined __stdcall16near FUN_1068_3f04(int param_1, uint param_2, int param_3)
 * body: 1068:3f04-1068:3f70
 */

void FUN_1068_3f04(int param_1,uint param_2,int param_3)

{
  undefined2 unaff_SS;
  bool bVar1;
  undefined1 local_102 [256];
  
  while ((0 < param_3 || ((-1 < param_3 && (param_2 != 0))))) {
    if ((param_3 < 1) && ((param_3 < 0 || (param_2 < 0x101)))) {
      FUN_1068_2f7a(*(undefined4 *)(param_1 + 6),param_2,param_3,
                    (undefined1 *)CONCAT22(unaff_SS,local_102));
      param_2 = 0;
      param_3 = 0;
    }
    else {
      FUN_1068_2f7a(*(undefined4 *)(param_1 + 6),0x100,0,(undefined1 *)CONCAT22(unaff_SS,local_102))
      ;
      bVar1 = param_2 < 0x100;
      param_2 = param_2 - 0x100;
      param_3 = param_3 - (uint)bVar1;
    }
  }
  return;
}


