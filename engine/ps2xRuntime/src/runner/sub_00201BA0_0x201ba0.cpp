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

// Function: sub_00201BA0
// Address: 0x201ba0 - 0x201c30
void sub_00201BA0_0x201ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201BA0_0x201ba0");
#endif

    switch (ctx->pc) {
        case 0x201bd0u: goto label_201bd0;
        case 0x201bdcu: goto label_201bdc;
        case 0x201bf8u: goto label_201bf8;
        case 0x201c20u: goto label_201c20;
        default: break;
    }

    ctx->pc = 0x201ba0u;

    // 0x201ba0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201ba4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201ba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201bac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201bb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x201bb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201bb8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x201bb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201bc0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x201bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bc8: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201BC8u;
    SET_GPR_U32(ctx, 31, 0x201BD0u);
    ctx->pc = 0x201BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BC8u;
    // 0x201bcc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201BC8u, 0x201BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BD0u;
label_201bd0:
    // 0x201bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bd4: 0xc085e1c  jal         func_217870
    ctx->pc = 0x201BD4u;
    SET_GPR_U32(ctx, 31, 0x201BDCu);
    ctx->pc = 0x201BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BD4u;
    // 0x201bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x201BD4u, 0x201BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BDCu;
label_201bdc:
    // 0x201bdc: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201be0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x201be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201be4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201be8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x201be8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bf0: 0xc096b7c  jal         func_25ADF0
    ctx->pc = 0x201BF0u;
    SET_GPR_U32(ctx, 31, 0x201BF8u);
    ctx->pc = 0x201BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BF0u;
    // 0x201bf4: 0x24e77360  addiu       $a3, $a3, 0x7360 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ADF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ADF0u, 0x201BF0u, 0x201BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BF8u;
label_201bf8:
    // 0x201bf8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x201BF8u;
    {
        const bool branch_taken_0x201bf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x201bf8) {
            ctx->pc = 0x201C0Cu;
            goto label_201c0c;
        }
    }
    ctx->pc = 0x201C00u;
    // 0x201c00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201c04: 0x24637360  addiu       $v1, $v1, 0x7360
    ctx->pc = 0x201c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29536));
    // 0x201c08: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x201c08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_201c0c:
    // 0x201c0c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201c10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201c1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_201c20:
    // 0x201c20: 0x3e00008  jr          $ra
    ctx->pc = 0x201C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C20u;
        // 0x201c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201C28u;
    // 0x201c28: 0x0  nop
    ctx->pc = 0x201c28u;
    // NOP
    // 0x201c2c: 0x0  nop
    ctx->pc = 0x201c2cu;
    // NOP
    ctx->pc = 0x201c30u;
}
