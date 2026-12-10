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

// Function: sub_0010EC88
// Address: 0x10ec88 - 0x10ecd0
void sub_0010EC88_0x10ec88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EC88_0x10ec88");
#endif

    switch (ctx->pc) {
        case 0x10ec90u: goto label_10ec90;
        case 0x10ec98u: goto label_10ec98;
        case 0x10eca8u: goto label_10eca8;
        default: break;
    }

    ctx->pc = 0x10ec88u;

    // 0x10ec88: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10ec8c: 0xc  syscall     0
    ctx->pc = 0x10ec8cu;
    ctx->pc = 0x10EC90u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ec90:
    // 0x10ec90: 0x3e00008  jr          $ra
    ctx->pc = 0x10EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EC98u;
label_10ec98:
    // 0x10ec98: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10ec98u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10ec9c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10EC9Cu;
    {
        const bool branch_taken_0x10ec9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC9Cu;
        // 0x10eca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec9c) {
            ctx->pc = 0x10ECC8u;
            goto label_10ecc8;
        }
    }
    ctx->pc = 0x10ECA4u;
    // 0x10eca4: 0x0  nop
    ctx->pc = 0x10eca4u;
    // NOP
label_10eca8:
    // 0x10eca8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ecac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10ecacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10ecb0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10ecb4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10ecb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10ecb8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10ecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10ecbc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10ecbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10ecc0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10ECC0u;
    {
        const bool branch_taken_0x10ecc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ecc0) {
            ctx->pc = 0x10ECA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eca8;
        }
    }
    ctx->pc = 0x10ECC8u;
label_10ecc8:
    // 0x10ecc8: 0x3e00008  jr          $ra
    ctx->pc = 0x10ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ECC8u;
        // 0x10eccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ECC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10ECD0u;
}
