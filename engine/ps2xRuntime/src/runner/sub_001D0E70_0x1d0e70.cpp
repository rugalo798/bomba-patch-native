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

// Function: sub_001D0E70
// Address: 0x1d0e70 - 0x1d0ec0
void sub_001D0E70_0x1d0e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0E70_0x1d0e70");
#endif

    switch (ctx->pc) {
        case 0x1d0eacu: goto label_1d0eac;
        default: break;
    }

    ctx->pc = 0x1d0e70u;

    // 0x1d0e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0e74: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D0E74u;
    {
        const bool branch_taken_0x1d0e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E74u;
        // 0x1d0e78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e74) {
            ctx->pc = 0x1D0EACu;
            goto label_1d0eac;
        }
    }
    ctx->pc = 0x1D0E7Cu;
    // 0x1d0e7c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1d0e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d0e80: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d0e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d0e84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0e88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0e8c: 0xaca6a618  sw          $a2, -0x59E8($a1)
    ctx->pc = 0x1d0e8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A618u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A618u, _value); } while (0);
    // 0x1d0e90: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1d0e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d0e94: 0xac65a61c  sw          $a1, -0x59E4($v1)
    ctx->pc = 0x1d0e94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A61Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A61Cu, _value); } while (0);
    // 0x1d0e98: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1d0e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d0e9c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d0e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ea0: 0xac43a620  sw          $v1, -0x59E0($v0)
    ctx->pc = 0x1d0ea0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A620u, _value); } while (0);
    // 0x1d0ea4: 0xc07405c  jal         func_1D0170
    ctx->pc = 0x1D0EA4u;
    SET_GPR_U32(ctx, 31, 0x1D0EACu);
    ctx->pc = 0x1D0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0EA4u;
    // 0x1d0ea8: 0x2484a618  addiu       $a0, $a0, -0x59E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0170u, 0x1D0EA4u, 0x1D0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EACu;
label_1d0eac:
    // 0x1d0eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d0eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EB0u;
        // 0x1d0eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0EB8u;
    // 0x1d0eb8: 0x0  nop
    ctx->pc = 0x1d0eb8u;
    // NOP
    // 0x1d0ebc: 0x0  nop
    ctx->pc = 0x1d0ebcu;
    // NOP
    ctx->pc = 0x1d0ec0u;
}
