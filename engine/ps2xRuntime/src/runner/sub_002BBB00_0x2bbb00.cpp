#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002BBB00
// Address: 0x2bbb00 - 0x2bbcc0
void sub_002BBB00_0x2bbb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBB00_0x2bbb00");
#endif

    switch (ctx->pc) {
        case 0x2bbb18u: goto label_2bbb18;
        default: break;
    }

    ctx->pc = 0x2bbb00u;

    // 0x2bbb00: 0x90830034  lbu         $v1, 0x34($a0)
    ctx->pc = 0x2bbb00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x2bbb04: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BBB04u;
    {
        const bool branch_taken_0x2bbb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbb04) {
            ctx->pc = 0x2BBB18u;
            goto label_2bbb18;
        }
    }
    ctx->pc = 0x2BBB0Cu;
    // 0x2bbb0c: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x2bbb0cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x2bbb10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBB10u;
    {
        const bool branch_taken_0x2bbb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBB10u;
        // 0x2bbb14: 0x254a17e5  addiu       $t2, $t2, 0x17E5 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbb10) {
            ctx->pc = 0x2BBB20u;
            goto label_2bbb20;
        }
    }
    ctx->pc = 0x2BBB18u;
label_2bbb18:
    // 0x2bbb18: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x2bbb18u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x2bbb1c: 0x254a17e1  addiu       $t2, $t2, 0x17E1
    ctx->pc = 0x2bbb1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6113));
label_2bbb20:
    // 0x2bbb20: 0x914c0000  lbu         $t4, 0x0($t2)
    ctx->pc = 0x2bbb20u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2bbb24: 0x300b001f  andi        $t3, $zero, 0x1F
    ctx->pc = 0x2bbb24u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)31);
    // 0x2bbb28: 0xb7940  sll         $t7, $t3, 5
    ctx->pc = 0x2bbb28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x2bbb2c: 0x90990038  lbu         $t9, 0x38($a0)
    ctx->pc = 0x2bbb2cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x2bbb30: 0x2409ffe0  addiu       $t1, $zero, -0x20
    ctx->pc = 0x2bbb30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x2bbb34: 0x2408fc1f  addiu       $t0, $zero, -0x3E1
    ctx->pc = 0x2bbb34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x2bbb38: 0x2407ff83  addiu       $a3, $zero, -0x7D
    ctx->pc = 0x2bbb38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x2bbb3c: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x2bbb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x2bbb40: 0x64050080  daddiu      $a1, $zero, 0x80
    ctx->pc = 0x2bbb40u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x2bbb44: 0x640e03e0  daddiu      $t6, $zero, 0x3E0
    ctx->pc = 0x2bbb44u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)992);
    // 0x2bbb48: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x2bbb48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bbb4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bbb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbb50: 0xc58c2  srl         $t3, $t4, 3
    ctx->pc = 0x2bbb50u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
    // 0x2bbb54: 0x3178001f  andi        $t8, $t3, 0x1F
    ctx->pc = 0x2bbb54u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
    // 0x2bbb58: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x2bbb58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bbb5c: 0x3295824  and         $t3, $t9, $t1
    ctx->pc = 0x2bbb5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 25) & GPR_U64(ctx, 9));
    // 0x2bbb60: 0x178c025  or          $t8, $t3, $t8
    ctx->pc = 0x2bbb60u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 11) | GPR_U64(ctx, 24));
    // 0x2bbb64: 0xa0980038  sb          $t8, 0x38($a0)
    ctx->pc = 0x2bbb64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 24));
    // 0x2bbb68: 0x240b0080  addiu       $t3, $zero, 0x80
    ctx->pc = 0x2bbb68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2bbb6c: 0x91590001  lbu         $t9, 0x1($t2)
    ctx->pc = 0x2bbb6cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2bbb70: 0x94980038  lhu         $t8, 0x38($a0)
    ctx->pc = 0x2bbb70u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x2bbb74: 0x19c8c2  srl         $t9, $t9, 3
    ctx->pc = 0x2bbb74u;
    SET_GPR_S32(ctx, 25, (int32_t)SRL32(GPR_U32(ctx, 25), 3));
    // 0x2bbb78: 0x3339001f  andi        $t9, $t9, 0x1F
    ctx->pc = 0x2bbb78u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)31);
    // 0x2bbb7c: 0x308c024  and         $t8, $t8, $t0
    ctx->pc = 0x2bbb7cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 8));
    // 0x2bbb80: 0x19c940  sll         $t9, $t9, 5
    ctx->pc = 0x2bbb80u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x2bbb84: 0x319c025  or          $t8, $t8, $t9
    ctx->pc = 0x2bbb84u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 25));
    // 0x2bbb88: 0xa4980038  sh          $t8, 0x38($a0)
    ctx->pc = 0x2bbb88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 24));
    // 0x2bbb8c: 0x91580002  lbu         $t8, 0x2($t2)
    ctx->pc = 0x2bbb8cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2bbb90: 0x908a0039  lbu         $t2, 0x39($a0)
    ctx->pc = 0x2bbb90u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
    // 0x2bbb94: 0x18c0c2  srl         $t8, $t8, 3
    ctx->pc = 0x2bbb94u;
    SET_GPR_S32(ctx, 24, (int32_t)SRL32(GPR_U32(ctx, 24), 3));
    // 0x2bbb98: 0x3318001f  andi        $t8, $t8, 0x1F
    ctx->pc = 0x2bbb98u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)31);
    // 0x2bbb9c: 0x18c080  sll         $t8, $t8, 2
    ctx->pc = 0x2bbb9cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x2bbba0: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x2bbba0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x2bbba4: 0x1585025  or          $t2, $t2, $t8
    ctx->pc = 0x2bbba4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 24));
    // 0x2bbba8: 0xa08a0039  sb          $t2, 0x39($a0)
    ctx->pc = 0x2bbba8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 10));
    // 0x2bbbac: 0x908a0039  lbu         $t2, 0x39($a0)
    ctx->pc = 0x2bbbacu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
    // 0x2bbbb0: 0x1435024  and         $t2, $t2, $v1
    ctx->pc = 0x2bbbb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x2bbbb4: 0x1455025  or          $t2, $t2, $a1
    ctx->pc = 0x2bbbb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 5));
    // 0x2bbbb8: 0xa08a0039  sb          $t2, 0x39($a0)
    ctx->pc = 0x2bbbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 10));
    // 0x2bbbbc: 0x948a005a  lhu         $t2, 0x5A($a0)
    ctx->pc = 0x2bbbbcu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x2bbbc0: 0x1485024  and         $t2, $t2, $t0
    ctx->pc = 0x2bbbc0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
    // 0x2bbbc4: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x2bbbc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x2bbbc8: 0xa48a005a  sh          $t2, 0x5A($a0)
    ctx->pc = 0x2bbbc8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 90), (uint16_t)GPR_U32(ctx, 10));
    // 0x2bbbcc: 0x9098005b  lbu         $t8, 0x5B($a0)
    ctx->pc = 0x2bbbccu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 91)));
    // 0x2bbbd0: 0xa55bc  dsll32      $t2, $t2, 22
    ctx->pc = 0x2bbbd0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 22));
    // 0x2bbbd4: 0xa56fe  dsrl32      $t2, $t2, 27
    ctx->pc = 0x2bbbd4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 27));
    // 0x2bbbd8: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x2bbbd8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x2bbbdc: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x2bbbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2bbbe0: 0x3075024  and         $t2, $t8, $a3
    ctx->pc = 0x2bbbe0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 24) & GPR_U64(ctx, 7));
    // 0x2bbbe4: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x2bbbe4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x2bbbe8: 0xa08a005b  sb          $t2, 0x5B($a0)
    ctx->pc = 0x2bbbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 10));
    // 0x2bbbec: 0xa567c  dsll32      $t2, $t2, 25
    ctx->pc = 0x2bbbecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 25));
    // 0x2bbbf0: 0xa7efe  dsrl32      $t7, $t2, 27
    ctx->pc = 0x2bbbf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) >> (32 + 27));
    // 0x2bbbf4: 0x908a005a  lbu         $t2, 0x5A($a0)
    ctx->pc = 0x2bbbf4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x2bbbf8: 0x31ef001f  andi        $t7, $t7, 0x1F
    ctx->pc = 0x2bbbf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)31);
    // 0x2bbbfc: 0x1495024  and         $t2, $t2, $t1
    ctx->pc = 0x2bbbfcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x2bbc00: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x2bbc00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x2bbc04: 0xa08a005a  sb          $t2, 0x5A($a0)
    ctx->pc = 0x2bbc04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 90), (uint8_t)GPR_U32(ctx, 10));
    // 0x2bbc08: 0x948a005c  lhu         $t2, 0x5C($a0)
    ctx->pc = 0x2bbc08u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x2bbc0c: 0x1484024  and         $t0, $t2, $t0
    ctx->pc = 0x2bbc0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
    // 0x2bbc10: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x2bbc10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x2bbc14: 0xa488005c  sh          $t0, 0x5C($a0)
    ctx->pc = 0x2bbc14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 8));
    // 0x2bbc18: 0x908a005d  lbu         $t2, 0x5D($a0)
    ctx->pc = 0x2bbc18u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 93)));
    // 0x2bbc1c: 0x845bc  dsll32      $t0, $t0, 22
    ctx->pc = 0x2bbc1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 22));
    // 0x2bbc20: 0x846fe  dsrl32      $t0, $t0, 27
    ctx->pc = 0x2bbc20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 27));
    // 0x2bbc24: 0x3108001f  andi        $t0, $t0, 0x1F
    ctx->pc = 0x2bbc24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x2bbc28: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2bbc28u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2bbc2c: 0x1473824  and         $a3, $t2, $a3
    ctx->pc = 0x2bbc2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x2bbc30: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2bbc30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2bbc34: 0xa087005d  sb          $a3, 0x5D($a0)
    ctx->pc = 0x2bbc34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 93), (uint8_t)GPR_U32(ctx, 7));
    // 0x2bbc38: 0x73e7c  dsll32      $a3, $a3, 25
    ctx->pc = 0x2bbc38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 25));
    // 0x2bbc3c: 0x746fe  dsrl32      $t0, $a3, 27
    ctx->pc = 0x2bbc3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) >> (32 + 27));
    // 0x2bbc40: 0x9087005c  lbu         $a3, 0x5C($a0)
    ctx->pc = 0x2bbc40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x2bbc44: 0x3108001f  andi        $t0, $t0, 0x1F
    ctx->pc = 0x2bbc44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x2bbc48: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x2bbc48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x2bbc4c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2bbc4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2bbc50: 0xa087005c  sb          $a3, 0x5C($a0)
    ctx->pc = 0x2bbc50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 7));
    // 0x2bbc54: 0x9087005d  lbu         $a3, 0x5D($a0)
    ctx->pc = 0x2bbc54u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 93)));
    // 0x2bbc58: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x2bbc58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x2bbc5c: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x2bbc5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x2bbc60: 0xa085005d  sb          $a1, 0x5D($a0)
    ctx->pc = 0x2bbc60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 93), (uint8_t)GPR_U32(ctx, 5));
    // 0x2bbc64: 0x9087005b  lbu         $a3, 0x5B($a0)
    ctx->pc = 0x2bbc64u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 91)));
    // 0x2bbc68: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2bbc68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2bbc6c: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x2bbc6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x2bbc70: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2bbc70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2bbc74: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x2bbc74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x2bbc78: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x2bbc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x2bbc7c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2bbc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2bbc80: 0xa083005b  sb          $v1, 0x5B($a0)
    ctx->pc = 0x2bbc80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbc84: 0xa08d0010  sb          $t5, 0x10($a0)
    ctx->pc = 0x2bbc84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x2bbc88: 0xa480000e  sh          $zero, 0xE($a0)
    ctx->pc = 0x2bbc88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bbc8c: 0xa080000b  sb          $zero, 0xB($a0)
    ctx->pc = 0x2bbc8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbc90: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x2bbc90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbc94: 0xa08c0003  sb          $t4, 0x3($a0)
    ctx->pc = 0x2bbc94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x2bbc98: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x2bbc98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbc9c: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x2bbc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x2bbca0: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x2bbca0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbca4: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x2bbca4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbca8: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x2bbca8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2bbcac: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBCACu;
        // 0x2bbcb0: 0xa0860011  sb          $a2, 0x11($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBCB4u;
    // 0x2bbcb4: 0x0  nop
    ctx->pc = 0x2bbcb4u;
    // NOP
    // 0x2bbcb8: 0x0  nop
    ctx->pc = 0x2bbcb8u;
    // NOP
    // 0x2bbcbc: 0x0  nop
    ctx->pc = 0x2bbcbcu;
    // NOP
    ctx->pc = 0x2bbcc0u;
}
