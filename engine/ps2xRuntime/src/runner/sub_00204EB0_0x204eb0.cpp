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

// Function: sub_00204EB0
// Address: 0x204eb0 - 0x204f10
void sub_00204EB0_0x204eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204EB0_0x204eb0");
#endif

    switch (ctx->pc) {
        case 0x204eccu: goto label_204ecc;
        case 0x204ed4u: goto label_204ed4;
        case 0x204ee0u: goto label_204ee0;
        case 0x204ee8u: goto label_204ee8;
        case 0x204ef0u: goto label_204ef0;
        default: break;
    }

    ctx->pc = 0x204eb0u;

    // 0x204eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204eb4: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x204eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x204eb8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x204eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x204ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204ec0: 0x28a30040  slti        $v1, $a1, 0x40
    ctx->pc = 0x204ec0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x204ec4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204EC4u;
    {
        const bool branch_taken_0x204ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x204EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EC4u;
        // 0x204ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ec4) {
            ctx->pc = 0x204ED4u;
            goto label_204ed4;
        }
    }
    ctx->pc = 0x204ECCu;
label_204ecc:
    // 0x204ecc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x204ECCu;
    {
        const bool branch_taken_0x204ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204ECCu;
        // 0x204ed0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ecc) {
            ctx->pc = 0x204EE8u;
            goto label_204ee8;
        }
    }
    ctx->pc = 0x204ED4u;
label_204ed4:
    // 0x204ed4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204ed8: 0xc08109c  jal         func_204270
    ctx->pc = 0x204ED8u;
    SET_GPR_U32(ctx, 31, 0x204EE0u);
    ctx->pc = 0x204EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204ED8u;
    // 0x204edc: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204270u, 0x204ED8u, 0x204EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204EE0u;
label_204ee0:
    // 0x204ee0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x204EE0u;
    {
        const bool branch_taken_0x204ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204ee0) {
            ctx->pc = 0x204ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204ecc;
        }
    }
    ctx->pc = 0x204EE8u;
label_204ee8:
    // 0x204ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x204EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EE8u;
        // 0x204eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204EF0u;
label_204ef0:
    // 0x204ef0: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x204ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x204ef4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x204ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x204ef8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x204ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204efc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x204efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204f00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204f04: 0x8081620  j           func_205880
    ctx->pc = 0x204F04u;
    ctx->pc = 0x204F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F04u;
    // 0x204f08: 0x8c457508  lw          $a1, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205880u, 0x204F04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x204F0Cu;
    // 0x204f0c: 0x0  nop
    ctx->pc = 0x204f0cu;
    // NOP
    ctx->pc = 0x204f10u;
}
