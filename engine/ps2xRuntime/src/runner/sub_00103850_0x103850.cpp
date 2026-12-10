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

// Function: sub_00103850
// Address: 0x103850 - 0x1038d0
void sub_00103850_0x103850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103850_0x103850");
#endif

    switch (ctx->pc) {
        case 0x1038a8u: goto label_1038a8;
        default: break;
    }

    ctx->pc = 0x103850u;

    // 0x103850: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x103850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x103854: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x103854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x103858: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x103858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x10385c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x103860: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x103860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x103864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x103864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x103868: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x103868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10386c: 0x623806  srlv        $a3, $v0, $v1
    ctx->pc = 0x10386cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x103870: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x103870u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x103874: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x103874u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x103878: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x103878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x10387c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x10387cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x103880: 0xc5182b  sltu        $v1, $a2, $a1
    ctx->pc = 0x103880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x103884: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x103884u;
    {
        const bool branch_taken_0x103884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x103888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103884u;
        // 0x103888: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103884) {
            ctx->pc = 0x103890u;
            goto label_103890;
        }
    }
    ctx->pc = 0x10388Cu;
    // 0x10388c: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x10388cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_103890:
    // 0x103890: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x103890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x103894: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x103894u;
    {
        const bool branch_taken_0x103894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x103898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103894u;
        // 0x103898: 0x24a30004  addiu       $v1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103894) {
            ctx->pc = 0x1038C4u;
            goto label_1038c4;
        }
    }
    ctx->pc = 0x10389Cu;
    // 0x10389c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10389Cu;
    {
        const bool branch_taken_0x10389c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1038A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10389Cu;
        // 0x1038a0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10389c) {
            ctx->pc = 0x1038B4u;
            goto label_1038b4;
        }
    }
    ctx->pc = 0x1038A4u;
    // 0x1038a4: 0x0  nop
    ctx->pc = 0x1038a4u;
    // NOP
label_1038a8:
    // 0x1038a8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1038a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038ac: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x1038acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1038b0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1038b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1038b4:
    // 0x1038b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1038b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1038b8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x1038b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1038bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1038BCu;
    {
        const bool branch_taken_0x1038bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1038bc) {
            ctx->pc = 0x1038A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1038a8;
        }
    }
    ctx->pc = 0x1038C4u;
label_1038c4:
    // 0x1038c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1038C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1038C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1038CCu;
    // 0x1038cc: 0x0  nop
    ctx->pc = 0x1038ccu;
    // NOP
    ctx->pc = 0x1038d0u;
}
