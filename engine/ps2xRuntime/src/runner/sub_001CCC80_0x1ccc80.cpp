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

// Function: sub_001CCC80
// Address: 0x1ccc80 - 0x1ccd20
void sub_001CCC80_0x1ccc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCC80_0x1ccc80");
#endif

    switch (ctx->pc) {
        case 0x1cccacu: goto label_1cccac;
        case 0x1cccc0u: goto label_1cccc0;
        case 0x1cccd8u: goto label_1cccd8;
        case 0x1cccfcu: goto label_1cccfc;
        default: break;
    }

    ctx->pc = 0x1ccc80u;

    // 0x1ccc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ccc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ccc84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ccc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ccc88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ccc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ccc8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ccc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ccc90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ccc90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccc94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ccc94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccc98: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CCC98u;
    {
        const bool branch_taken_0x1ccc98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC98u;
        // 0x1ccc9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc98) {
            ctx->pc = 0x1CCCFCu;
            goto label_1cccfc;
        }
    }
    ctx->pc = 0x1CCCA0u;
    // 0x1ccca0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ccca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccca4: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CCCA4u;
    SET_GPR_U32(ctx, 31, 0x1CCCACu);
    ctx->pc = 0x1CCCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCA4u;
    // 0x1ccca8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CCCA4u, 0x1CCCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCACu;
label_1cccac:
    // 0x1cccac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cccacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccb0: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CCCB0u;
    {
        const bool branch_taken_0x1cccb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cccb0) {
            ctx->pc = 0x1CCCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCCB0u;
            // 0x1cccb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD00u;
            goto label_1ccd00;
        }
    }
    ctx->pc = 0x1CCCB8u;
    // 0x1cccb8: 0xc073228  jal         func_1CC8A0
    ctx->pc = 0x1CCCB8u;
    SET_GPR_U32(ctx, 31, 0x1CCCC0u);
    ctx->pc = 0x1CCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCB8u;
    // 0x1cccbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8A0u, 0x1CCCB8u, 0x1CCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCC0u;
label_1cccc0:
    // 0x1cccc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cccc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cccc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccc8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cccc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ccccc: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1cccccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1cccd0: 0xc079170  jal         func_1E45C0
    ctx->pc = 0x1CCCD0u;
    SET_GPR_U32(ctx, 31, 0x1CCCD8u);
    ctx->pc = 0x1CCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCD0u;
    // 0x1cccd4: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E45C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E45C0u, 0x1CCCD0u, 0x1CCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCD8u;
label_1cccd8:
    // 0x1cccd8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1cccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1cccdc: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1cccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1ccce0: 0x2442cb50  addiu       $v0, $v0, -0x34B0
    ctx->pc = 0x1ccce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953808));
    // 0x1ccce4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1ccce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x1ccce8: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1ccce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1cccec: 0x2442cc10  addiu       $v0, $v0, -0x33F0
    ctx->pc = 0x1cccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954000));
    // 0x1cccf0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1cccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1cccf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CCCF4u;
    {
        const bool branch_taken_0x1cccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCCF4u;
        // 0x1cccf8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cccf4) {
            ctx->pc = 0x1CCD00u;
            goto label_1ccd00;
        }
    }
    ctx->pc = 0x1CCCFCu;
label_1cccfc:
    // 0x1cccfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cccfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd00:
    // 0x1ccd00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ccd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccd04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ccd04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccd08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ccd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccd0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccd10: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD10u;
        // 0x1ccd14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCD18u;
    // 0x1ccd18: 0x0  nop
    ctx->pc = 0x1ccd18u;
    // NOP
    // 0x1ccd1c: 0x0  nop
    ctx->pc = 0x1ccd1cu;
    // NOP
    ctx->pc = 0x1ccd20u;
}
