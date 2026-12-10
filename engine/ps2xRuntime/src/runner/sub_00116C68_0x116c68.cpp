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

// Function: sub_00116C68
// Address: 0x116c68 - 0x116cf0
void sub_00116C68_0x116c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116C68_0x116c68");
#endif

    switch (ctx->pc) {
        case 0x116cbcu: goto label_116cbc;
        case 0x116cd0u: goto label_116cd0;
        case 0x116cd8u: goto label_116cd8;
        default: break;
    }

    ctx->pc = 0x116c68u;

    // 0x116c68: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x116c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x116c6c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x116c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x116c70: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x116c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x116c74: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x116c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x116c78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x116c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x116c7c: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x116c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x116c80: 0x24636a90  addiu       $v1, $v1, 0x6A90
    ctx->pc = 0x116c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27280));
    // 0x116c84: 0x24a5fbf0  addiu       $a1, $a1, -0x410
    ctx->pc = 0x116c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966256));
    // 0x116c88: 0x24c67340  addiu       $a2, $a2, 0x7340
    ctx->pc = 0x116c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29504));
    // 0x116c8c: 0x24070800  addiu       $a3, $zero, 0x800
    ctx->pc = 0x116c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x116c90: 0x24080068  addiu       $t0, $zero, 0x68
    ctx->pc = 0x116c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x116c94: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x116c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x116c98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x116c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x116c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x116c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ca0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x116ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x116ca4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x116ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x116ca8: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x116ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x116cac: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x116cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x116cb0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x116cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x116cb4: 0xc041458  jal         func_105160
    ctx->pc = 0x116CB4u;
    SET_GPR_U32(ctx, 31, 0x116CBCu);
    ctx->pc = 0x116CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116CB4u;
    // 0x116cb8: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x116CB4u, 0x116CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116CBCu;
label_116cbc:
    // 0x116cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x116cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116cc0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116CC0u;
    {
        const bool branch_taken_0x116cc0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x116CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CC0u;
        // 0x116cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116cc0) {
            ctx->pc = 0x116CD0u;
            goto label_116cd0;
        }
    }
    ctx->pc = 0x116CC8u;
    // 0x116cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x116CC8u;
    {
        const bool branch_taken_0x116cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CC8u;
        // 0x116ccc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116cc8) {
            ctx->pc = 0x116CDCu;
            goto label_116cdc;
        }
    }
    ctx->pc = 0x116CD0u;
label_116cd0:
    // 0x116cd0: 0xc041928  jal         func_1064A0
    ctx->pc = 0x116CD0u;
    SET_GPR_U32(ctx, 31, 0x116CD8u);
    ctx->pc = 0x116CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116CD0u;
    // 0x116cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x116CD0u, 0x116CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116CD8u;
label_116cd8:
    // 0x116cd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x116cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_116cdc:
    // 0x116cdc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x116cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x116ce0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x116ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x116CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CE4u;
        // 0x116ce8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116CECu;
    // 0x116cec: 0x0  nop
    ctx->pc = 0x116cecu;
    // NOP
    ctx->pc = 0x116cf0u;
}
