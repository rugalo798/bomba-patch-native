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

// Function: sub_003350B0
// Address: 0x3350b0 - 0x335160
void sub_003350B0_0x3350b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003350B0_0x3350b0");
#endif

    switch (ctx->pc) {
        case 0x3350f4u: goto label_3350f4;
        case 0x335104u: goto label_335104;
        case 0x335114u: goto label_335114;
        case 0x335124u: goto label_335124;
        case 0x33513cu: goto label_33513c;
        case 0x335154u: goto label_335154;
        default: break;
    }

    ctx->pc = 0x3350b0u;

    // 0x3350b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3350b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3350b4: 0x50820021  beql        $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3350B4u;
    {
        const bool branch_taken_0x3350b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3350b4) {
            ctx->pc = 0x3350B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3350B4u;
            // 0x3350b8: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33513Cu;
            goto label_33513c;
        }
    }
    ctx->pc = 0x3350BCu;
    // 0x3350bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3350bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3350c0: 0x50820018  beql        $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3350C0u;
    {
        const bool branch_taken_0x3350c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3350c0) {
            ctx->pc = 0x3350C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3350C0u;
            // 0x3350c4: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335124u;
            goto label_335124;
        }
    }
    ctx->pc = 0x3350C8u;
    // 0x3350c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3350c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3350cc: 0x50820011  beql        $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3350CCu;
    {
        const bool branch_taken_0x3350cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3350cc) {
            ctx->pc = 0x3350D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3350CCu;
            // 0x3350d0: 0x30a20f43  andi        $v0, $a1, 0xF43 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3907);
            ctx->in_delay_slot = false;
            ctx->pc = 0x335114u;
            goto label_335114;
        }
    }
    ctx->pc = 0x3350D4u;
    // 0x3350d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3350d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3350d8: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3350D8u;
    {
        const bool branch_taken_0x3350d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3350d8) {
            ctx->pc = 0x3350DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3350D8u;
            // 0x3350dc: 0x30a241c3  andi        $v0, $a1, 0x41C3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16835);
            ctx->in_delay_slot = false;
            ctx->pc = 0x335104u;
            goto label_335104;
        }
    }
    ctx->pc = 0x3350E0u;
    // 0x3350e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3350e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3350e4: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3350E4u;
    {
        const bool branch_taken_0x3350e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3350e4) {
            ctx->pc = 0x3350E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3350E4u;
            // 0x3350e8: 0x30a3003f  andi        $v1, $a1, 0x3F (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3350F4u;
            goto label_3350f4;
        }
    }
    ctx->pc = 0x3350ECu;
    // 0x3350ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3350ECu;
    {
        const bool branch_taken_0x3350ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3350F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3350ECu;
        // 0x3350f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3350ec) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x3350F4u;
label_3350f4:
    // 0x3350f4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3350F4u;
    {
        const bool branch_taken_0x3350f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3350f4) {
            ctx->pc = 0x335154u;
            goto label_335154;
        }
    }
    ctx->pc = 0x3350FCu;
    // 0x3350fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3350FCu;
    {
        const bool branch_taken_0x3350fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3350fc) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x335104u;
label_335104:
    // 0x335104: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x335104u;
    {
        const bool branch_taken_0x335104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335104) {
            ctx->pc = 0x335154u;
            goto label_335154;
        }
    }
    ctx->pc = 0x33510Cu;
    // 0x33510c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x33510Cu;
    {
        const bool branch_taken_0x33510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33510Cu;
        // 0x335110: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33510c) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x335114u;
label_335114:
    // 0x335114: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x335114u;
    {
        const bool branch_taken_0x335114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335114) {
            ctx->pc = 0x335154u;
            goto label_335154;
        }
    }
    ctx->pc = 0x33511Cu;
    // 0x33511c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x33511Cu;
    {
        const bool branch_taken_0x33511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33511Cu;
        // 0x335120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33511c) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x335124u;
label_335124:
    // 0x335124: 0x34423203  ori         $v0, $v0, 0x3203
    ctx->pc = 0x335124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12803);
    // 0x335128: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x335128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x33512c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33512Cu;
    {
        const bool branch_taken_0x33512c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33512c) {
            ctx->pc = 0x335154u;
            goto label_335154;
        }
    }
    ctx->pc = 0x335134u;
    // 0x335134: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x335134u;
    {
        const bool branch_taken_0x335134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335134u;
        // 0x335138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335134) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x33513Cu;
label_33513c:
    // 0x33513c: 0x34428003  ori         $v0, $v0, 0x8003
    ctx->pc = 0x33513cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32771);
    // 0x335140: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x335140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x335144: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x335144u;
    {
        const bool branch_taken_0x335144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335144) {
            ctx->pc = 0x335154u;
            goto label_335154;
        }
    }
    ctx->pc = 0x33514Cu;
    // 0x33514c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33514Cu;
    {
        const bool branch_taken_0x33514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33514Cu;
        // 0x335150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33514c) {
            ctx->pc = 0x335158u;
            goto label_335158;
        }
    }
    ctx->pc = 0x335154u;
label_335154:
    // 0x335154: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x335154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_335158:
    // 0x335158: 0x3e00008  jr          $ra
    ctx->pc = 0x335158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335160u;
}
