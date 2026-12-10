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

// Function: sub_0034A1B0
// Address: 0x34a1b0 - 0x34a240
void sub_0034A1B0_0x34a1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A1B0_0x34a1b0");
#endif

    switch (ctx->pc) {
        case 0x34a1f4u: goto label_34a1f4;
        case 0x34a208u: goto label_34a208;
        case 0x34a228u: goto label_34a228;
        default: break;
    }

    ctx->pc = 0x34a1b0u;

    // 0x34a1b0: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x34a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x34a1b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34a1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34a1b8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x34A1B8u;
    {
        const bool branch_taken_0x34a1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a1b8) {
            ctx->pc = 0x34A1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A1B8u;
            // 0x34a1bc: 0x8c830014  lw          $v1, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A208u;
            goto label_34a208;
        }
    }
    ctx->pc = 0x34A1C0u;
    // 0x34a1c0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x34a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x34a1c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34a1c8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x34A1C8u;
    {
        const bool branch_taken_0x34a1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a1c8) {
            ctx->pc = 0x34A238u;
            goto label_34a238;
        }
    }
    ctx->pc = 0x34A1D0u;
    // 0x34a1d0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x34a1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x34a1d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34a1d8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34A1D8u;
    {
        const bool branch_taken_0x34a1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34a1d8) {
            ctx->pc = 0x34A1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A1D8u;
            // 0x34a1dc: 0x8c830034  lw          $v1, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A1F4u;
            goto label_34a1f4;
        }
    }
    ctx->pc = 0x34A1E0u;
    // 0x34a1e0: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x34a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x34a1e4: 0x3c021180  lui         $v0, 0x1180
    ctx->pc = 0x34a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4480 << 16));
    // 0x34a1e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x34a1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34a1ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x34A1ECu;
    {
        const bool branch_taken_0x34a1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1ECu;
        // 0x34a1f0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a1ec) {
            ctx->pc = 0x34A238u;
            goto label_34a238;
        }
    }
    ctx->pc = 0x34A1F4u;
label_34a1f4:
    // 0x34a1f4: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x34a1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x34a1f8: 0x3442ddff  ori         $v0, $v0, 0xDDFF
    ctx->pc = 0x34a1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56831);
    // 0x34a1fc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x34a1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34a200: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x34A200u;
    {
        const bool branch_taken_0x34a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A200u;
        // 0x34a204: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a200) {
            ctx->pc = 0x34A238u;
            goto label_34a238;
        }
    }
    ctx->pc = 0x34A208u;
label_34a208:
    // 0x34a208: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34a20c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34A20Cu;
    {
        const bool branch_taken_0x34a20c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34a20c) {
            ctx->pc = 0x34A210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A20Cu;
            // 0x34a210: 0x8c830034  lw          $v1, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A228u;
            goto label_34a228;
        }
    }
    ctx->pc = 0x34A214u;
    // 0x34a214: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x34a214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x34a218: 0x3c020600  lui         $v0, 0x600
    ctx->pc = 0x34a218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1536 << 16));
    // 0x34a21c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x34a21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34a220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34A220u;
    {
        const bool branch_taken_0x34a220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A220u;
        // 0x34a224: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a220) {
            ctx->pc = 0x34A238u;
            goto label_34a238;
        }
    }
    ctx->pc = 0x34A228u;
label_34a228:
    // 0x34a228: 0x3c0200b0  lui         $v0, 0xB0
    ctx->pc = 0x34a228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)176 << 16));
    // 0x34a22c: 0x34421dff  ori         $v0, $v0, 0x1DFF
    ctx->pc = 0x34a22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7679);
    // 0x34a230: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x34a230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34a234: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34a234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34a238:
    // 0x34a238: 0x3e00008  jr          $ra
    ctx->pc = 0x34A238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A240u;
}
