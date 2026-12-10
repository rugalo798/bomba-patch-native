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

// Function: sub_00141170
// Address: 0x141170 - 0x1411f0
void sub_00141170_0x141170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141170_0x141170");
#endif

    switch (ctx->pc) {
        case 0x141188u: goto label_141188;
        case 0x1411dcu: goto label_1411dc;
        default: break;
    }

    ctx->pc = 0x141170u;

    // 0x141170: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141174: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x141174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x141178: 0x8c687514  lw          $t0, 0x7514($v1)
    ctx->pc = 0x141178u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4E7514u));
    // 0x14117c: 0x24a57510  addiu       $a1, $a1, 0x7510
    ctx->pc = 0x14117cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29968));
    // 0x141180: 0x11050019  beq         $t0, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x141180u;
    {
        const bool branch_taken_0x141180 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x141180) {
            ctx->pc = 0x1411E8u;
            goto label_1411e8;
        }
    }
    ctx->pc = 0x141188u;
label_141188:
    // 0x141188: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x141188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x14118c: 0x54640013  bnel        $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x14118Cu;
    {
        const bool branch_taken_0x14118c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x14118c) {
            ctx->pc = 0x141190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14118Cu;
            // 0x141190: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1411DCu;
            goto label_1411dc;
        }
    }
    ctx->pc = 0x141194u;
    // 0x141194: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x141194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x141198: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x141198u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x14119c: 0x24c67510  addiu       $a2, $a2, 0x7510
    ctx->pc = 0x14119cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29968));
    // 0x1411a0: 0x10e6000c  beq         $a3, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x1411A0u;
    {
        const bool branch_taken_0x1411a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1411a0) {
            ctx->pc = 0x1411D4u;
            goto label_1411d4;
        }
    }
    ctx->pc = 0x1411A8u;
    // 0x1411a8: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1411a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1411ac: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1411acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1411b0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1411b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1411b4: 0xaca70004  sw          $a3, 0x4($a1)
    ctx->pc = 0x1411b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
    // 0x1411b8: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x1411b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x1411bc: 0x8c847510  lw          $a0, 0x7510($a0)
    ctx->pc = 0x1411bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4E7510u));
    // 0x1411c0: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x1411c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x1411c4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1411c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1411c8: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x1411c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x1411cc: 0xad060004  sw          $a2, 0x4($t0)
    ctx->pc = 0x1411ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 6));
    // 0x1411d0: 0xac687510  sw          $t0, 0x7510($v1)
    ctx->pc = 0x1411d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4E7510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7510u, _value); } while (0);
label_1411d4:
    // 0x1411d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1411D4u;
    {
        const bool branch_taken_0x1411d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1411D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411D4u;
        // 0x1411d8: 0xad000008  sw          $zero, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1411d4) {
            ctx->pc = 0x1411E8u;
            goto label_1411e8;
        }
    }
    ctx->pc = 0x1411DCu;
label_1411dc:
    // 0x1411dc: 0x1505ffea  bne         $t0, $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1411DCu;
    {
        const bool branch_taken_0x1411dc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        if (branch_taken_0x1411dc) {
            ctx->pc = 0x141188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141188;
        }
    }
    ctx->pc = 0x1411E4u;
    // 0x1411e4: 0x0  nop
    ctx->pc = 0x1411e4u;
    // NOP
label_1411e8:
    // 0x1411e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1411E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1411E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1411F0u;
}
