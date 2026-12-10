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

// Function: sub_00180BA0
// Address: 0x180ba0 - 0x180c00
void sub_00180BA0_0x180ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180BA0_0x180ba0");
#endif

    switch (ctx->pc) {
        case 0x180bd4u: goto label_180bd4;
        case 0x180becu: goto label_180bec;
        default: break;
    }

    ctx->pc = 0x180ba0u;

    // 0x180ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180ba4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180bac: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180bacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180bb0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x180BB0u;
    {
        const bool branch_taken_0x180bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180bb0) {
            ctx->pc = 0x180BECu;
            goto label_180bec;
        }
    }
    ctx->pc = 0x180BB8u;
    // 0x180bb8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x180BB8u;
    {
        const bool branch_taken_0x180bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180bb8) {
            ctx->pc = 0x180BE0u;
            goto label_180be0;
        }
    }
    ctx->pc = 0x180BC0u;
    // 0x180bc0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x180bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x180bc4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x180BC4u;
    {
        const bool branch_taken_0x180bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x180bc4) {
            ctx->pc = 0x180BE0u;
            goto label_180be0;
        }
    }
    ctx->pc = 0x180BCCu;
    // 0x180bcc: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x180BCCu;
    SET_GPR_U32(ctx, 31, 0x180BD4u);
    ctx->pc = 0x180BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BCCu;
    // 0x180bd0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x180BCCu, 0x180BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BD4u;
label_180bd4:
    // 0x180bd4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x180bd8: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x180bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180bdc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x180bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
label_180be0:
    // 0x180be0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x180be4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x180BE4u;
    SET_GPR_U32(ctx, 31, 0x180BECu);
    ctx->pc = 0x180BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BE4u;
    // 0x180be8: 0x8c44fa38  lw          $a0, -0x5C8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x180BE4u, 0x180BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BECu;
label_180bec:
    // 0x180bec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180bf0: 0xac60fa38  sw          $zero, -0x5C8($v1)
    ctx->pc = 0x180bf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA38u, _value); } while (0);
    // 0x180bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x180BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BF8u;
        // 0x180bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180C00u;
}
