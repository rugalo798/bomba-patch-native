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

// Function: sub_0015CB28
// Address: 0x15cb28 - 0x15cca8
void sub_0015CB28_0x15cb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CB28_0x15cb28");
#endif

    switch (ctx->pc) {
        case 0x15cb70u: goto label_15cb70;
        case 0x15cbc4u: goto label_15cbc4;
        case 0x15cbd0u: goto label_15cbd0;
        case 0x15cbe0u: goto label_15cbe0;
        case 0x15cc04u: goto label_15cc04;
        case 0x15cc20u: goto label_15cc20;
        case 0x15cc38u: goto label_15cc38;
        case 0x15cc64u: goto label_15cc64;
        default: break;
    }

    ctx->pc = 0x15cb28u;

    // 0x15cb28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15cb2c: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x15cb2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x15cb30: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15cb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15cb34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x15cb34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb38: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15cb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15cb3c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x15cb3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb40: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15cb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15cb44: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x15cb44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15cb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15cb4c: 0x24e359c0  addiu       $v1, $a3, 0x59C0
    ctx->pc = 0x15cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 22976));
    // 0x15cb50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15cb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15cb54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15cb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15cb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15cb5c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15cb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15cb60: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x15cb60u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3659C0u));
    // 0x15cb64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15CB64u;
    {
        const bool branch_taken_0x15cb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CB64u;
        // 0x15cb68: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cb64) {
            ctx->pc = 0x15CB94u;
            goto label_15cb94;
        }
    }
    ctx->pc = 0x15CB6Cu;
    // 0x15cb6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x15cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_15cb70:
    // 0x15cb70: 0x28a20010  slti        $v0, $a1, 0x10
    ctx->pc = 0x15cb70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15cb74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15CB74u;
    {
        const bool branch_taken_0x15cb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CB74u;
        // 0x15cb78: 0x246300a8  addiu       $v1, $v1, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cb74) {
            ctx->pc = 0x15CB94u;
            goto label_15cb94;
        }
    }
    ctx->pc = 0x15CB7Cu;
    // 0x15cb7c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x15cb7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15cb80: 0x0  nop
    ctx->pc = 0x15cb80u;
    // NOP
    // 0x15cb84: 0x0  nop
    ctx->pc = 0x15cb84u;
    // NOP
    // 0x15cb88: 0x0  nop
    ctx->pc = 0x15cb88u;
    // NOP
    // 0x15cb8c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x15CB8Cu;
    {
        const bool branch_taken_0x15cb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cb8c) {
            ctx->pc = 0x15CB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CB8Cu;
            // 0x15cb90: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cb70;
        }
    }
    ctx->pc = 0x15CB94u;
label_15cb94:
    // 0x15cb94: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x15cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15cb98: 0x10a30039  beq         $a1, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x15CB98u;
    {
        const bool branch_taken_0x15cb98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x15CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CB98u;
        // 0x15cb9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cb98) {
            ctx->pc = 0x15CC80u;
            goto label_15cc80;
        }
    }
    ctx->pc = 0x15CBA0u;
    // 0x15cba0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x15cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15cba4: 0x24e359c0  addiu       $v1, $a3, 0x59C0
    ctx->pc = 0x15cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 22976));
    // 0x15cba8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15cbac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cbb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15cbb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15cbbc: 0xc05cb7e  jal         func_172DF8
    ctx->pc = 0x15CBBCu;
    SET_GPR_U32(ctx, 31, 0x15CBC4u);
    ctx->pc = 0x15CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CBBCu;
    // 0x15cbc0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172DF8u, 0x15CBBCu, 0x15CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CBC4u;
label_15cbc4:
    // 0x15cbc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbc8: 0xc05cb80  jal         func_172E00
    ctx->pc = 0x15CBC8u;
    SET_GPR_U32(ctx, 31, 0x15CBD0u);
    ctx->pc = 0x15CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CBC8u;
    // 0x15cbcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E00u, 0x15CBC8u, 0x15CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CBD0u;
label_15cbd0:
    // 0x15cbd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15cbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbd4: 0x287c2  srl         $s0, $v0, 31
    ctx->pc = 0x15cbd4u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x15cbd8: 0xc05cb82  jal         func_172E08
    ctx->pc = 0x15CBD8u;
    SET_GPR_U32(ctx, 31, 0x15CBE0u);
    ctx->pc = 0x15CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CBD8u;
    // 0x15cbdc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E08u, 0x15CBD8u, 0x15CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CBE0u;
label_15cbe0:
    // 0x15cbe0: 0x23fc2  srl         $a3, $v0, 31
    ctx->pc = 0x15cbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x15cbe4: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x15cbe4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x15cbe8: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x15cbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x15cbec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15cbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbf0: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x15cbf0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x15cbf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x15cbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15cbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbfc: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x15CBFCu;
    SET_GPR_U32(ctx, 31, 0x15CC04u);
    ctx->pc = 0x15CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CBFCu;
    // 0x15cc00: 0xc73821  addu        $a3, $a2, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x15CBFCu, 0x15CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CC04u;
label_15cc04:
    // 0x15cc04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15cc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cc08: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x15CC08u;
    {
        const bool branch_taken_0x15cc08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC08u;
        // 0x15cc0c: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cc08) {
            ctx->pc = 0x15CC80u;
            goto label_15cc80;
        }
    }
    ctx->pc = 0x15CC10u;
    // 0x15cc10: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15cc10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15cc14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15cc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cc18: 0xc054e56  jal         func_153958
    ctx->pc = 0x15CC18u;
    SET_GPR_U32(ctx, 31, 0x15CC20u);
    ctx->pc = 0x15CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CC18u;
    // 0x15cc1c: 0x24a5d138  addiu       $a1, $a1, -0x2EC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153958u, 0x15CC18u, 0x15CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CC20u;
label_15cc20:
    // 0x15cc20: 0xae550008  sw          $s5, 0x8($s2)
    ctx->pc = 0x15cc20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 21));
    // 0x15cc24: 0xa2530002  sb          $s3, 0x2($s2)
    ctx->pc = 0x15cc24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x15cc28: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x15CC28u;
    {
        const bool branch_taken_0x15cc28 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x15CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC28u;
        // 0x15cc2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cc28) {
            ctx->pc = 0x15CC58u;
            goto label_15cc58;
        }
    }
    ctx->pc = 0x15CC30u;
    // 0x15cc30: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x15cc30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x15cc34: 0x0  nop
    ctx->pc = 0x15cc34u;
    // NOP
label_15cc38:
    // 0x15cc38: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x15cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x15cc3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x15cc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x15cc40: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x15cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x15cc44: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x15cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x15cc48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x15cc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15cc4c: 0xd3282a  slt         $a1, $a2, $s3
    ctx->pc = 0x15cc4cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15cc50: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15CC50u;
    {
        const bool branch_taken_0x15cc50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC50u;
        // 0x15cc54: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cc50) {
            ctx->pc = 0x15CC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cc38;
        }
    }
    ctx->pc = 0x15CC58u;
label_15cc58:
    // 0x15cc58: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x15cc58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x15cc5c: 0xc0572ba  jal         func_15CAE8
    ctx->pc = 0x15CC5Cu;
    SET_GPR_U32(ctx, 31, 0x15CC64u);
    ctx->pc = 0x15CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CC5Cu;
    // 0x15cc60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CAE8u, 0x15CC5Cu, 0x15CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CC64u;
label_15cc64:
    // 0x15cc64: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x15cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x15cc68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15cc6c: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x15cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
    // 0x15cc70: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x15cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
    // 0x15cc74: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x15cc74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
    // 0x15cc78: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x15cc78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x15cc7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x15cc7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15cc80:
    // 0x15cc80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cc80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cc84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15cc84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cc88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15cc88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15cc8c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15cc8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15cc90: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15cc90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cc94: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15cc94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15cc98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15cc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15cc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x15CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC9Cu;
        // 0x15cca0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CCA4u;
    // 0x15cca4: 0x0  nop
    ctx->pc = 0x15cca4u;
    // NOP
    ctx->pc = 0x15cca8u;
}
