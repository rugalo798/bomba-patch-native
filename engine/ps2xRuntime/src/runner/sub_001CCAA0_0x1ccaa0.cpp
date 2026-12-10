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

// Function: sub_001CCAA0
// Address: 0x1ccaa0 - 0x1ccb50
void sub_001CCAA0_0x1ccaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCAA0_0x1ccaa0");
#endif

    switch (ctx->pc) {
        case 0x1ccad8u: goto label_1ccad8;
        case 0x1ccaecu: goto label_1ccaec;
        case 0x1ccb08u: goto label_1ccb08;
        case 0x1ccb2cu: goto label_1ccb2c;
        default: break;
    }

    ctx->pc = 0x1ccaa0u;

    // 0x1ccaa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ccaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ccaa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ccaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ccaa8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ccaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ccaac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ccaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ccab0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ccab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ccab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ccab8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ccab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccabc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ccabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ccac0: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CCAC0u;
    {
        const bool branch_taken_0x1ccac0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCAC0u;
        // 0x1ccac4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccac0) {
            ctx->pc = 0x1CCB2Cu;
            goto label_1ccb2c;
        }
    }
    ctx->pc = 0x1CCAC8u;
    // 0x1ccac8: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CCAC8u;
    {
        const bool branch_taken_0x1ccac8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccac8) {
            ctx->pc = 0x1CCB2Cu;
            goto label_1ccb2c;
        }
    }
    ctx->pc = 0x1CCAD0u;
    // 0x1ccad0: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CCAD0u;
    SET_GPR_U32(ctx, 31, 0x1CCAD8u);
    ctx->pc = 0x1CCAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCAD0u;
    // 0x1ccad4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CCAD0u, 0x1CCAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCAD8u;
label_1ccad8:
    // 0x1ccad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ccad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccadc: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CCADCu;
    {
        const bool branch_taken_0x1ccadc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccadc) {
            ctx->pc = 0x1CCAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCADCu;
            // 0x1ccae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCB30u;
            goto label_1ccb30;
        }
    }
    ctx->pc = 0x1CCAE4u;
    // 0x1ccae4: 0xc073228  jal         func_1CC8A0
    ctx->pc = 0x1CCAE4u;
    SET_GPR_U32(ctx, 31, 0x1CCAECu);
    ctx->pc = 0x1CCAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCAE4u;
    // 0x1ccae8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8A0u, 0x1CCAE4u, 0x1CCAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCAECu;
label_1ccaec:
    // 0x1ccaec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ccaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccaf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ccaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccaf4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ccaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ccaf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ccaf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccafc: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1ccafcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1ccb00: 0xc0738f8  jal         func_1CE3E0
    ctx->pc = 0x1CCB00u;
    SET_GPR_U32(ctx, 31, 0x1CCB08u);
    ctx->pc = 0x1CCB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB00u;
    // 0x1ccb04: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3E0u, 0x1CCB00u, 0x1CCB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB08u;
label_1ccb08:
    // 0x1ccb08: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1ccb08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1ccb0c: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1ccb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1ccb10: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x1ccb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x1ccb14: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1ccb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x1ccb18: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1ccb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1ccb1c: 0x2442ca60  addiu       $v0, $v0, -0x35A0
    ctx->pc = 0x1ccb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953568));
    // 0x1ccb20: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1ccb20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1ccb24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CCB24u;
    {
        const bool branch_taken_0x1ccb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB24u;
        // 0x1ccb28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb24) {
            ctx->pc = 0x1CCB30u;
            goto label_1ccb30;
        }
    }
    ctx->pc = 0x1CCB2Cu;
label_1ccb2c:
    // 0x1ccb2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ccb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb30:
    // 0x1ccb30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ccb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ccb34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ccb34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccb38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ccb38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccb3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ccb3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccb40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccb44: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB44u;
        // 0x1ccb48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCB4Cu;
    // 0x1ccb4c: 0x0  nop
    ctx->pc = 0x1ccb4cu;
    // NOP
    ctx->pc = 0x1ccb50u;
}
