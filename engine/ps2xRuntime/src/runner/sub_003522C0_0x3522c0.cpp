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

// Function: sub_003522C0
// Address: 0x3522c0 - 0x352310
void sub_003522C0_0x3522c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003522C0_0x3522c0");
#endif

    switch (ctx->pc) {
        case 0x3522e4u: goto label_3522e4;
        case 0x3522f0u: goto label_3522f0;
        case 0x3522fcu: goto label_3522fc;
        default: break;
    }

    ctx->pc = 0x3522c0u;

    // 0x3522c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3522c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3522c4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3522c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3522c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3522c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3522cc: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x3522ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x3522d0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3522D0u;
    {
        const bool branch_taken_0x3522d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3522d0) {
            ctx->pc = 0x352304u;
            goto label_352304;
        }
    }
    ctx->pc = 0x3522D8u;
    // 0x3522d8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x3522d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x3522dc: 0xc048238  jal         func_1208E0
    ctx->pc = 0x3522DCu;
    SET_GPR_U32(ctx, 31, 0x3522E4u);
    ctx->pc = 0x3522E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522DCu;
    // 0x3522e0: 0x248465d0  addiu       $a0, $a0, 0x65D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x3522DCu, 0x3522E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522E4u;
label_3522e4:
    // 0x3522e4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3522e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3522e8: 0xc05d924  jal         func_176490
    ctx->pc = 0x3522E8u;
    SET_GPR_U32(ctx, 31, 0x3522F0u);
    ctx->pc = 0x3522ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522E8u;
    // 0x3522ec: 0x8c4496a4  lw          $a0, -0x695C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x3522E8u, 0x3522F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522F0u;
label_3522f0:
    // 0x3522f0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3522f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3522f4: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x3522F4u;
    SET_GPR_U32(ctx, 31, 0x3522FCu);
    ctx->pc = 0x3522F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522F4u;
    // 0x3522f8: 0x8c4496a4  lw          $a0, -0x695C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x3522F4u, 0x3522FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522FCu;
label_3522fc:
    // 0x3522fc: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3522fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352300: 0xac6096a4  sw          $zero, -0x695C($v1)
    ctx->pc = 0x352300u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F96A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F96A4u, _value); } while (0);
label_352304:
    // 0x352304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352308: 0x3e00008  jr          $ra
    ctx->pc = 0x352308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352308u;
        // 0x35230c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352310u;
}
