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

// Function: sub_00155B88
// Address: 0x155b88 - 0x155da8
void sub_00155B88_0x155b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155B88_0x155b88");
#endif

    switch (ctx->pc) {
        case 0x155bd0u: goto label_155bd0;
        case 0x155cc8u: goto label_155cc8;
        default: break;
    }

    ctx->pc = 0x155b88u;

    // 0x155b88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x155b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x155b8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x155b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x155b90: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x155b90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155b94: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x155b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x155b98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x155b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155b9c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x155b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x155ba0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x155ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ba4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x155ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x155ba8: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x155ba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bac: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x155bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x155bb0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x155bb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bb4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x155bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x155bb8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x155bb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bbc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x155bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x155bc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x155bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bc4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x155bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x155bc8: 0xc0555ac  jal         func_1556B0
    ctx->pc = 0x155BC8u;
    SET_GPR_U32(ctx, 31, 0x155BD0u);
    ctx->pc = 0x155BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BC8u;
    // 0x155bcc: 0x27a70001  addiu       $a3, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1556B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556B0u, 0x155BC8u, 0x155BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BD0u;
label_155bd0:
    // 0x155bd0: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x155BD0u;
    {
        const bool branch_taken_0x155bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155bd0) {
            ctx->pc = 0x155BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155BD0u;
            // 0x155bd4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155D84u;
            goto label_155d84;
        }
    }
    ctx->pc = 0x155BD8u;
    // 0x155bd8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x155bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155bdc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x155bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x155be0: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x155be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x155be4: 0x38670004  xori        $a3, $v1, 0x4
    ctx->pc = 0x155be4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x155be8: 0x87300a  movz        $a2, $a0, $a3
    ctx->pc = 0x155be8u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x155bec: 0x226182a  slt         $v1, $s1, $a2
    ctx->pc = 0x155becu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x155bf0: 0x54600063  bnel        $v1, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x155BF0u;
    {
        const bool branch_taken_0x155bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x155bf0) {
            ctx->pc = 0x155BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155BF0u;
            // 0x155bf4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155D80u;
            goto label_155d80;
        }
    }
    ctx->pc = 0x155BF8u;
    // 0x155bf8: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x155bf8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155bfc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x155bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155c00: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x155c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155c04: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x155c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x155c08: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155c0c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x155c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155c10: 0x1465002b  bne         $v1, $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x155C10u;
    {
        const bool branch_taken_0x155c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x155C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C10u;
        // 0x155c14: 0x240aff00  addiu       $t2, $zero, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c10) {
            ctx->pc = 0x155CC0u;
            goto label_155cc0;
        }
    }
    ctx->pc = 0x155C18u;
    // 0x155c18: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x155c18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x155c1c: 0x24c5fffc  addiu       $a1, $a2, -0x4
    ctx->pc = 0x155c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x155c20: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x155c20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x155c24: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155c28: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x155c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x155c2c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155c30: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x155c30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x155c34: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x155c34u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x155c38: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x155c38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x155c3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155C3Cu;
    {
        const bool branch_taken_0x155c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x155C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C3Cu;
        // 0x155c40: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c3c) {
            ctx->pc = 0x155C50u;
            goto label_155c50;
        }
    }
    ctx->pc = 0x155C44u;
    // 0x155c44: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x155C44u;
    {
        const bool branch_taken_0x155c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C44u;
        // 0x155c48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c44) {
            ctx->pc = 0x155D80u;
            goto label_155d80;
        }
    }
    ctx->pc = 0x155C4Cu;
    // 0x155c4c: 0x0  nop
    ctx->pc = 0x155c4cu;
    // NOP
label_155c50:
    // 0x155c50: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x155c50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x155c54: 0x67480a  movz        $t1, $v1, $a3
    ctx->pc = 0x155c54u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
    // 0x155c58: 0x3c084149  lui         $t0, 0x4149
    ctx->pc = 0x155c58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16713 << 16));
    // 0x155c5c: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x155c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x155c60: 0x35084e46  ori         $t0, $t0, 0x4E46
    ctx->pc = 0x155c60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20038);
    // 0x155c64: 0x2092821  addu        $a1, $s0, $t1
    ctx->pc = 0x155c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155c68: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x155c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x155c6c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x155c6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x155c70: 0x25260014  addiu       $a2, $t1, 0x14
    ctx->pc = 0x155c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 20));
    // 0x155c74: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x155c74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x155c78: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155c7c: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x155c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x155c80: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155c84: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x155c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x155c88: 0xc4480b  movn        $t1, $a2, $a0
    ctx->pc = 0x155c88u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x155c8c: 0x2092821  addu        $a1, $s0, $t1
    ctx->pc = 0x155c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155c90: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x155c90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x155c94: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x155c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x155c98: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x155c98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x155c9c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x155c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x155ca0: 0x90a70003  lbu         $a3, 0x3($a1)
    ctx->pc = 0x155ca0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x155ca4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x155ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x155ca8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x155ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x155cac: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x155cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x155cb0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x155cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x155cb4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155cb8: 0x10680003  beq         $v1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x155CB8u;
    {
        const bool branch_taken_0x155cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x155CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155CB8u;
        // 0x155cbc: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155cb8) {
            ctx->pc = 0x155CC8u;
            goto label_155cc8;
        }
    }
    ctx->pc = 0x155CC0u;
label_155cc0:
    // 0x155cc0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x155CC0u;
    {
        const bool branch_taken_0x155cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155CC0u;
        // 0x155cc4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155cc0) {
            ctx->pc = 0x155D80u;
            goto label_155d80;
        }
    }
    ctx->pc = 0x155CC8u;
label_155cc8:
    // 0x155cc8: 0x2091821  addu        $v1, $s0, $t1
    ctx->pc = 0x155cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155ccc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x155cccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x155cd0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x155cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x155cd4: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x155cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x155cd8: 0x2094021  addu        $t0, $s0, $t1
    ctx->pc = 0x155cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155cdc: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x155cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x155ce0: 0x53203  sra         $a2, $a1, 8
    ctx->pc = 0x155ce0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 8));
    // 0x155ce4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x155ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x155ce8: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x155ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x155cec: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x155cecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x155cf0: 0x51e02  srl         $v1, $a1, 24
    ctx->pc = 0x155cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x155cf4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x155cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x155cf8: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x155cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x155cfc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x155cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x155d00: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155d04: 0x2092821  addu        $a1, $s0, $t1
    ctx->pc = 0x155d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155d08: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x155d08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x155d0c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x155d0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x155d10: 0x2093021  addu        $a2, $s0, $t1
    ctx->pc = 0x155d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x155d14: 0x1303821  addu        $a3, $t1, $s0
    ctx->pc = 0x155d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x155d18: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x155d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x155d1c: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x155d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x155d20: 0x6904000f  ldl         $a0, 0xF($t0)
    ctx->pc = 0x155d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x155d24: 0x6d040008  ldr         $a0, 0x8($t0)
    ctx->pc = 0x155d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x155d28: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x155d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x155d2c: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x155d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x155d30: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x155d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x155d34: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x155d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x155d38: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x155d38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x155d3c: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x155d3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x155d40: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155d44: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x155d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x155d48: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155d4c: 0xa6a40000  sh          $a0, 0x0($s5)
    ctx->pc = 0x155d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155d50: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x155d50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x155d54: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x155d54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x155d58: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155d5c: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x155d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x155d60: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155d60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155d64: 0xa6640000  sh          $a0, 0x0($s3)
    ctx->pc = 0x155d64u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155d68: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x155d68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x155d6c: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x155d6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x155d70: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155d74: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x155d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x155d78: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155d78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155d7c: 0xa6640002  sh          $a0, 0x2($s3)
    ctx->pc = 0x155d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 4));
label_155d80:
    // 0x155d80: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x155d80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_155d84:
    // 0x155d84: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x155d84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155d88: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x155d88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155d8c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x155d8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155d90: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x155d90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155d94: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x155d94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155d98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x155d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x155d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x155D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155D9Cu;
        // 0x155da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155DA4u;
    // 0x155da4: 0x0  nop
    ctx->pc = 0x155da4u;
    // NOP
    ctx->pc = 0x155da8u;
}
