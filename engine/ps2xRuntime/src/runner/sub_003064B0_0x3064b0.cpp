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

// Function: sub_003064B0
// Address: 0x3064b0 - 0x306550
void sub_003064B0_0x3064b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003064B0_0x3064b0");
#endif

    switch (ctx->pc) {
        case 0x3064f0u: goto label_3064f0;
        case 0x3064f8u: goto label_3064f8;
        case 0x306530u: goto label_306530;
        case 0x306548u: goto label_306548;
        default: break;
    }

    ctx->pc = 0x3064b0u;

    // 0x3064b0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x3064b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x3064b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3064b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3064b8: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x3064b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x3064bc: 0xa083000a  sb          $v1, 0xA($a0)
    ctx->pc = 0x3064bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x3064c0: 0xa0a3000a  sb          $v1, 0xA($a1)
    ctx->pc = 0x3064c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x3064c4: 0x84470008  lh          $a3, 0x8($v0)
    ctx->pc = 0x3064c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3064c8: 0x844602fc  lh          $a2, 0x2FC($v0)
    ctx->pc = 0x3064c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 764)));
    // 0x3064cc: 0x50e60018  beql        $a3, $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x3064CCu;
    {
        const bool branch_taken_0x3064cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x3064cc) {
            ctx->pc = 0x3064D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3064CCu;
            // 0x3064d0: 0x84820002  lh          $v0, 0x2($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306530u;
            goto label_306530;
        }
    }
    ctx->pc = 0x3064D4u;
    // 0x3064d4: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x3064d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3064d8: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3064D8u;
    {
        const bool branch_taken_0x3064d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3064d8) {
            ctx->pc = 0x3064DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3064D8u;
            // 0x3064dc: 0x84a20002  lh          $v0, 0x2($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3064F0u;
            goto label_3064f0;
        }
    }
    ctx->pc = 0x3064E0u;
    // 0x3064e0: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x3064e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x3064e4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x3064e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x3064e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3064E8u;
    {
        const bool branch_taken_0x3064e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064E8u;
        // 0x3064ec: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3064e8) {
            ctx->pc = 0x3064F8u;
            goto label_3064f8;
        }
    }
    ctx->pc = 0x3064F0u;
label_3064f0:
    // 0x3064f0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x3064f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x3064f4: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x3064f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
label_3064f8:
    // 0x3064f8: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x3064f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x3064fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3064fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306500: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x306500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x306504: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x306504u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x306508: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x306508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x30650c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x30650cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x306510: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x306510u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x306514: 0x84a30006  lh          $v1, 0x6($a1)
    ctx->pc = 0x306514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x306518: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x306518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30651c: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x30651cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x306520: 0x84a30008  lh          $v1, 0x8($a1)
    ctx->pc = 0x306520u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x306524: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x306524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x306528: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x306528u;
    {
        const bool branch_taken_0x306528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306528u;
        // 0x30652c: 0xa4a30008  sh          $v1, 0x8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306528) {
            ctx->pc = 0x306548u;
            goto label_306548;
        }
    }
    ctx->pc = 0x306530u;
label_306530:
    // 0x306530: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306534: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x306534u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x306538: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x306538u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x30653c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306540: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x306540u;
    {
        const bool branch_taken_0x306540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306540u;
        // 0x306544: 0xa4a20002  sh          $v0, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306540) {
            ctx->pc = 0x3064F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3064f8;
        }
    }
    ctx->pc = 0x306548u;
label_306548:
    // 0x306548: 0x3e00008  jr          $ra
    ctx->pc = 0x306548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306550u;
}
