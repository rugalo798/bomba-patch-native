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

// Function: sub_001032E8
// Address: 0x1032e8 - 0x103340
void sub_001032E8_0x1032e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001032E8_0x1032e8");
#endif

    switch (ctx->pc) {
        case 0x1032f8u: goto label_1032f8;
        default: break;
    }

    ctx->pc = 0x1032e8u;

    // 0x1032e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1032e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1032ec: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1032ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1032f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1032F0u;
    {
        const bool branch_taken_0x1032f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1032F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1032F0u;
        // 0x1032f4: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1032f0) {
            ctx->pc = 0x103314u;
            goto label_103314;
        }
    }
    ctx->pc = 0x1032F8u;
label_1032f8:
    // 0x1032f8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1032f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1032fc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1032fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x103300: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x103300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x103304: 0x0  nop
    ctx->pc = 0x103304u;
    // NOP
    // 0x103308: 0x0  nop
    ctx->pc = 0x103308u;
    // NOP
    // 0x10330c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10330Cu;
    {
        const bool branch_taken_0x10330c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10330c) {
            ctx->pc = 0x1032F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1032f8;
        }
    }
    ctx->pc = 0x103314u;
label_103314:
    // 0x103314: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x103314u;
    {
        const bool branch_taken_0x103314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x103318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103314u;
        // 0x103318: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103314) {
            ctx->pc = 0x103330u;
            goto label_103330;
        }
    }
    ctx->pc = 0x10331Cu;
    // 0x10331c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x10331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x103320: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x103320u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x103324: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x103324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x103328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x103328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10332c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x10332cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_103330:
    // 0x103330: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x103330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x103334: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x103334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103338: 0x3e00008  jr          $ra
    ctx->pc = 0x103338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103338u;
        // 0x10333c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103340u;
}
