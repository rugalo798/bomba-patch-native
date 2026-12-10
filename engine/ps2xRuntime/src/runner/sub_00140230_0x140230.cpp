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

// Function: sub_00140230
// Address: 0x140230 - 0x140270
void sub_00140230_0x140230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140230_0x140230");
#endif

    switch (ctx->pc) {
        case 0x140244u: goto label_140244;
        case 0x140250u: goto label_140250;
        case 0x14025cu: goto label_14025c;
        default: break;
    }

    ctx->pc = 0x140230u;

    // 0x140230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x140234: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14023c: 0xc049918  jal         func_126460
    ctx->pc = 0x14023Cu;
    SET_GPR_U32(ctx, 31, 0x140244u);
    ctx->pc = 0x140240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14023Cu;
    // 0x140240: 0x8c442aac  lw          $a0, 0x2AAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10924)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126460u, 0x14023Cu, 0x140244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140244u;
label_140244:
    // 0x140244: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140248: 0xc0414dc  jal         func_105370
    ctx->pc = 0x140248u;
    SET_GPR_U32(ctx, 31, 0x140250u);
    ctx->pc = 0x14024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140248u;
    // 0x14024c: 0x8c442abc  lw          $a0, 0x2ABC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x140248u, 0x140250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140250u;
label_140250:
    // 0x140250: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140254: 0xc0414dc  jal         func_105370
    ctx->pc = 0x140254u;
    SET_GPR_U32(ctx, 31, 0x14025Cu);
    ctx->pc = 0x140258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140254u;
    // 0x140258: 0x8c442ac0  lw          $a0, 0x2AC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x140254u, 0x14025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14025Cu;
label_14025c:
    // 0x14025c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14025cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140260: 0x3e00008  jr          $ra
    ctx->pc = 0x140260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140260u;
        // 0x140264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140268u;
    // 0x140268: 0x0  nop
    ctx->pc = 0x140268u;
    // NOP
    // 0x14026c: 0x0  nop
    ctx->pc = 0x14026cu;
    // NOP
    ctx->pc = 0x140270u;
}
