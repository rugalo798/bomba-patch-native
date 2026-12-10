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

// Function: sub_0034ABF0
// Address: 0x34abf0 - 0x34ad10
void sub_0034ABF0_0x34abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034ABF0_0x34abf0");
#endif

    switch (ctx->pc) {
        case 0x34ac18u: goto label_34ac18;
        case 0x34ac38u: goto label_34ac38;
        case 0x34ac40u: goto label_34ac40;
        case 0x34ac48u: goto label_34ac48;
        case 0x34ac58u: goto label_34ac58;
        case 0x34aca4u: goto label_34aca4;
        case 0x34acacu: goto label_34acac;
        case 0x34acb4u: goto label_34acb4;
        case 0x34acbcu: goto label_34acbc;
        case 0x34acc8u: goto label_34acc8;
        case 0x34acdcu: goto label_34acdc;
        case 0x34ace0u: goto label_34ace0;
        case 0x34ace8u: goto label_34ace8;
        case 0x34acf0u: goto label_34acf0;
        default: break;
    }

    ctx->pc = 0x34abf0u;

    // 0x34abf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34abf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34abf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34abf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34abf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34abf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34abfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34ac00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34ac00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ac04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34ac04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34ac08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34ac08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ac0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x34ac0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ac10: 0xc308548  jal         func_C21520
    ctx->pc = 0x34AC10u;
    SET_GPR_U32(ctx, 31, 0x34AC18u);
    ctx->pc = 0x34AC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC10u;
    // 0x34ac14: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34AC10u, 0x34AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC18u;
label_34ac18:
    // 0x34ac18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34ac18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34ac1c: 0x52430008  beql        $s2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34AC1Cu;
    {
        const bool branch_taken_0x34ac1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ac1c) {
            ctx->pc = 0x34AC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC1Cu;
            // 0x34ac20: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AC40u;
            goto label_34ac40;
        }
    }
    ctx->pc = 0x34AC24u;
    // 0x34ac24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34ac28: 0x52430003  beql        $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34AC28u;
    {
        const bool branch_taken_0x34ac28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ac28) {
            ctx->pc = 0x34AC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC28u;
            // 0x34ac2c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AC38u;
            goto label_34ac38;
        }
    }
    ctx->pc = 0x34AC30u;
    // 0x34ac30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34AC30u;
    {
        const bool branch_taken_0x34ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC30u;
        // 0x34ac34: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ac30) {
            ctx->pc = 0x34AC48u;
            goto label_34ac48;
        }
    }
    ctx->pc = 0x34AC38u;
label_34ac38:
    // 0x34ac38: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x34AC38u;
    {
        const bool branch_taken_0x34ac38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC38u;
        // 0x34ac3c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ac38) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34AC40u;
label_34ac40:
    // 0x34ac40: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x34AC40u;
    {
        const bool branch_taken_0x34ac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC40u;
        // 0x34ac44: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ac40) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34AC48u;
label_34ac48:
    // 0x34ac48: 0x50430027  beql        $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x34AC48u;
    {
        const bool branch_taken_0x34ac48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34ac48) {
            ctx->pc = 0x34AC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC48u;
            // 0x34ac4c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ACE8u;
            goto label_34ace8;
        }
    }
    ctx->pc = 0x34AC50u;
    // 0x34ac50: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x34AC50u;
    SET_GPR_U32(ctx, 31, 0x34AC58u);
    ctx->pc = 0x34AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC50u;
    // 0x34ac54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x34AC50u, 0x34AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC58u;
label_34ac58:
    // 0x34ac58: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x34ac58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x34ac5c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x34ac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x34ac60: 0x30630070  andi        $v1, $v1, 0x70
    ctx->pc = 0x34ac60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)112);
    // 0x34ac64: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x34AC64u;
    {
        const bool branch_taken_0x34ac64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ac64) {
            ctx->pc = 0x34ACBCu;
            goto label_34acbc;
        }
    }
    ctx->pc = 0x34AC6Cu;
    // 0x34ac6c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x34ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x34ac70: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x34AC70u;
    {
        const bool branch_taken_0x34ac70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ac70) {
            ctx->pc = 0x34ACBCu;
            goto label_34acbc;
        }
    }
    ctx->pc = 0x34AC78u;
    // 0x34ac78: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x34ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x34ac7c: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34AC7Cu;
    {
        const bool branch_taken_0x34ac7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ac7c) {
            ctx->pc = 0x34AC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC7Cu;
            // 0x34ac80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ACB4u;
            goto label_34acb4;
        }
    }
    ctx->pc = 0x34AC84u;
    // 0x34ac84: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x34ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34ac88: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x34AC88u;
    {
        const bool branch_taken_0x34ac88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ac88) {
            ctx->pc = 0x34AC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC88u;
            // 0x34ac8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ACACu;
            goto label_34acac;
        }
    }
    ctx->pc = 0x34AC90u;
    // 0x34ac90: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x34ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x34ac94: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34AC94u;
    {
        const bool branch_taken_0x34ac94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ac94) {
            ctx->pc = 0x34AC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AC94u;
            // 0x34ac98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ACA4u;
            goto label_34aca4;
        }
    }
    ctx->pc = 0x34AC9Cu;
    // 0x34ac9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x34AC9Cu;
    {
        const bool branch_taken_0x34ac9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC9Cu;
        // 0x34aca0: 0x32020800  andi        $v0, $s0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ac9c) {
            ctx->pc = 0x34ACC8u;
            goto label_34acc8;
        }
    }
    ctx->pc = 0x34ACA4u;
label_34aca4:
    // 0x34aca4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x34ACA4u;
    {
        const bool branch_taken_0x34aca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACA4u;
        // 0x34aca8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aca4) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACACu;
label_34acac:
    // 0x34acac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x34ACACu;
    {
        const bool branch_taken_0x34acac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACACu;
        // 0x34acb0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34acac) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACB4u;
label_34acb4:
    // 0x34acb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x34ACB4u;
    {
        const bool branch_taken_0x34acb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACB4u;
        // 0x34acb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34acb4) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACBCu;
label_34acbc:
    // 0x34acbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34acc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34ACC0u;
    {
        const bool branch_taken_0x34acc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACC0u;
        // 0x34acc4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34acc0) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACC8u;
label_34acc8:
    // 0x34acc8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34ACC8u;
    {
        const bool branch_taken_0x34acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34acc8) {
            ctx->pc = 0x34ACCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34ACC8u;
            // 0x34accc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34ACDCu;
            goto label_34acdc;
        }
    }
    ctx->pc = 0x34ACD0u;
    // 0x34acd0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x34acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34acd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34ACD4u;
    {
        const bool branch_taken_0x34acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACD4u;
        // 0x34acd8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34acd4) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACDCu;
label_34acdc:
    // 0x34acdc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x34acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_34ace0:
    // 0x34ace0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34ACE0u;
    {
        const bool branch_taken_0x34ace0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACE0u;
        // 0x34ace4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ace0) {
            ctx->pc = 0x34ACF0u;
            goto label_34acf0;
        }
    }
    ctx->pc = 0x34ACE8u;
label_34ace8:
    // 0x34ace8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x34ACE8u;
    {
        const bool branch_taken_0x34ace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACE8u;
        // 0x34acec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ace8) {
            ctx->pc = 0x34ACE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACF0u;
label_34acf0:
    // 0x34acf0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34acf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34acf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34acf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34acf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34acf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34acfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34acfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34ad00: 0x3e00008  jr          $ra
    ctx->pc = 0x34AD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD00u;
        // 0x34ad04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AD08u;
    // 0x34ad08: 0x0  nop
    ctx->pc = 0x34ad08u;
    // NOP
    // 0x34ad0c: 0x0  nop
    ctx->pc = 0x34ad0cu;
    // NOP
    ctx->pc = 0x34ad10u;
}
