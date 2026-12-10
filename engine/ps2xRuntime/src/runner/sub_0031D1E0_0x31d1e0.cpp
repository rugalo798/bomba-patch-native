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

// Function: sub_0031D1E0
// Address: 0x31d1e0 - 0x31d250
void sub_0031D1E0_0x31d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D1E0_0x31d1e0");
#endif

    switch (ctx->pc) {
        case 0x31d22cu: goto label_31d22c;
        case 0x31d23cu: goto label_31d23c;
        default: break;
    }

    ctx->pc = 0x31d1e0u;

    // 0x31d1e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31d1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31d1e4: 0x50e20011  beql        $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x31D1E4u;
    {
        const bool branch_taken_0x31d1e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d1e4) {
            ctx->pc = 0x31D1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D1E4u;
            // 0x31d1e8: 0x3c03ff43  lui         $v1, 0xFF43 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65347 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D22Cu;
            goto label_31d22c;
        }
    }
    ctx->pc = 0x31D1ECu;
    // 0x31d1ec: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x31d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x31d1f0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x31d1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x31d1f4: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x31d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x31d1f8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x31d1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x31d1fc: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31d200: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x31d200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x31d204: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31d208: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x31d208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x31d20c: 0x8c660064  lw          $a2, 0x64($v1)
    ctx->pc = 0x31d20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x31d210: 0x50c2000a  beql        $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31D210u;
    {
        const bool branch_taken_0x31d210 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d210) {
            ctx->pc = 0x31D214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D210u;
            // 0x31d214: 0x3c03ff43  lui         $v1, 0xFF43 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65347 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D23Cu;
            goto label_31d23c;
        }
    }
    ctx->pc = 0x31D218u;
    // 0x31d218: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x31d218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x31d21c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d220: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x31d220u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x31d224: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31D224u;
    {
        const bool branch_taken_0x31d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D224u;
        // 0x31d228: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d224) {
            ctx->pc = 0x31D248u;
            goto label_31d248;
        }
    }
    ctx->pc = 0x31D22Cu;
label_31d22c:
    // 0x31d22c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31d22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d230: 0x34639eb2  ori         $v1, $v1, 0x9EB2
    ctx->pc = 0x31d230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40626);
    // 0x31d234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31D234u;
    {
        const bool branch_taken_0x31d234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D234u;
        // 0x31d238: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d234) {
            ctx->pc = 0x31D248u;
            goto label_31d248;
        }
    }
    ctx->pc = 0x31D23Cu;
label_31d23c:
    // 0x31d23c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31d23cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d240: 0x34639eb2  ori         $v1, $v1, 0x9EB2
    ctx->pc = 0x31d240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40626);
    // 0x31d244: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x31d244u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_31d248:
    // 0x31d248: 0x3e00008  jr          $ra
    ctx->pc = 0x31D248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D250u;
}
