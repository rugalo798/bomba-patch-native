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

// Function: sub_00145800
// Address: 0x145800 - 0x145890
void sub_00145800_0x145800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145800_0x145800");
#endif

    switch (ctx->pc) {
        case 0x145840u: goto label_145840;
        case 0x145870u: goto label_145870;
        case 0x14587cu: goto label_14587c;
        default: break;
    }

    ctx->pc = 0x145800u;

    // 0x145800: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x145800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x145804: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x145804u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x145808: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x145808u;
    {
        const bool branch_taken_0x145808 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145808) {
            ctx->pc = 0x14587Cu;
            goto label_14587c;
        }
    }
    ctx->pc = 0x145810u;
    // 0x145810: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145814: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145818: 0x8cc7cc08  lw          $a3, -0x33F8($a2)
    ctx->pc = 0x145818u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4ECC08u));
    // 0x14581c: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x14581cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x145820: 0xac66cc08  sw          $a2, -0x33F8($v1)
    ctx->pc = 0x145820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC08u, _value); } while (0);
    // 0x145824: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x145824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x145828: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x145828u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x14582c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x14582cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x145830: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x145830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x145834: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x145834u;
    {
        const bool branch_taken_0x145834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x145834) {
            ctx->pc = 0x145870u;
            goto label_145870;
        }
    }
    ctx->pc = 0x14583Cu;
    // 0x14583c: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x14583cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_145840:
    // 0x145840: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x145840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x145844: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x145844u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x145848: 0x84830014  lh          $v1, 0x14($a0)
    ctx->pc = 0x145848u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x14584c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x145850: 0xa4e30014  sh          $v1, 0x14($a3)
    ctx->pc = 0x145850u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x145854: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x145854u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x145858: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x145858u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14585c: 0xa4e30016  sh          $v1, 0x16($a3)
    ctx->pc = 0x14585cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x145860: 0xa4e00020  sh          $zero, 0x20($a3)
    ctx->pc = 0x145860u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x145864: 0xa4850016  sh          $a1, 0x16($a0)
    ctx->pc = 0x145864u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x145868: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x145868u;
    {
        const bool branch_taken_0x145868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145868) {
            ctx->pc = 0x14587Cu;
            goto label_14587c;
        }
    }
    ctx->pc = 0x145870u;
label_145870:
    // 0x145870: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145874: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x145874u;
    {
        const bool branch_taken_0x145874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145874u;
        // 0x145878: 0xac64cc04  sw          $a0, -0x33FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953988), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145874) {
            ctx->pc = 0x145840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145840;
        }
    }
    ctx->pc = 0x14587Cu;
label_14587c:
    // 0x14587c: 0x3e00008  jr          $ra
    ctx->pc = 0x14587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145884u;
    // 0x145884: 0x0  nop
    ctx->pc = 0x145884u;
    // NOP
    // 0x145888: 0x0  nop
    ctx->pc = 0x145888u;
    // NOP
    // 0x14588c: 0x0  nop
    ctx->pc = 0x14588cu;
    // NOP
    ctx->pc = 0x145890u;
}
