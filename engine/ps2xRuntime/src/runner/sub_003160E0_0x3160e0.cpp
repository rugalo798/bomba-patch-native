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

// Function: sub_003160E0
// Address: 0x3160e0 - 0x3161d0
void sub_003160E0_0x3160e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003160E0_0x3160e0");
#endif

    switch (ctx->pc) {
        case 0x3160f8u: goto label_3160f8;
        case 0x316110u: goto label_316110;
        case 0x31613cu: goto label_31613c;
        case 0x31616cu: goto label_31616c;
        case 0x316174u: goto label_316174;
        default: break;
    }

    ctx->pc = 0x3160e0u;

    // 0x3160e0: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3160E0u;
    {
        const bool branch_taken_0x3160e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3160e0) {
            ctx->pc = 0x3160F8u;
            goto label_3160f8;
        }
    }
    ctx->pc = 0x3160E8u;
    // 0x3160e8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3160E8u;
    {
        const bool branch_taken_0x3160e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3160e8) {
            ctx->pc = 0x3160F8u;
            goto label_3160f8;
        }
    }
    ctx->pc = 0x3160F0u;
    // 0x3160f0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3160F0u;
    {
        const bool branch_taken_0x3160f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3160F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3160F0u;
        // 0x3160f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3160f0) {
            ctx->pc = 0x3161C8u;
            goto label_3161c8;
        }
    }
    ctx->pc = 0x3160F8u;
label_3160f8:
    // 0x3160f8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3160f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3160fc: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x3160fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x316100: 0x8c42b954  lw          $v0, -0x46AC($v0)
    ctx->pc = 0x316100u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB954u));
    // 0x316104: 0x2449ffff  addiu       $t1, $v0, -0x1
    ctx->pc = 0x316104u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x316108: 0x5200018  bltz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x316108u;
    {
        const bool branch_taken_0x316108 = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x31610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316108u;
        // 0x31610c: 0x2463b950  addiu       $v1, $v1, -0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316108) {
            ctx->pc = 0x31616Cu;
            goto label_31616c;
        }
    }
    ctx->pc = 0x316110u;
label_316110:
    // 0x316110: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x316110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x316114: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x316114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x316118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x316118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31611c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31611cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316120: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x316120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x316124: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x316124u;
    {
        const bool branch_taken_0x316124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x316124) {
            ctx->pc = 0x31613Cu;
            goto label_31613c;
        }
    }
    ctx->pc = 0x31612Cu;
    // 0x31612c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31612Cu;
    {
        const bool branch_taken_0x31612c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x31612c) {
            ctx->pc = 0x31613Cu;
            goto label_31613c;
        }
    }
    ctx->pc = 0x316134u;
    // 0x316134: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x316134u;
    {
        const bool branch_taken_0x316134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316134u;
        // 0x316138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316134) {
            ctx->pc = 0x3161C8u;
            goto label_3161c8;
        }
    }
    ctx->pc = 0x31613Cu;
label_31613c:
    // 0x31613c: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x31613cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x316140: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x316140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x316144: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316144u;
    {
        const bool branch_taken_0x316144 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x316148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316144u;
        // 0x316148: 0x3049001f  andi        $t1, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316144) {
            ctx->pc = 0x316158u;
            goto label_316158;
        }
    }
    ctx->pc = 0x31614Cu;
    // 0x31614c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31614Cu;
    {
        const bool branch_taken_0x31614c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x31614c) {
            ctx->pc = 0x316158u;
            goto label_316158;
        }
    }
    ctx->pc = 0x316154u;
    // 0x316154: 0x2529ffe0  addiu       $t1, $t1, -0x20
    ctx->pc = 0x316154u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967264));
label_316158:
    // 0x316158: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x316158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31615c: 0x55220005  bnel        $t1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31615Cu;
    {
        const bool branch_taken_0x31615c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x31615c) {
            ctx->pc = 0x316160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31615Cu;
            // 0x316160: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316174u;
            goto label_316174;
        }
    }
    ctx->pc = 0x316164u;
    // 0x316164: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x316164u;
    {
        const bool branch_taken_0x316164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316164u;
        // 0x316168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316164) {
            ctx->pc = 0x3161C8u;
            goto label_3161c8;
        }
    }
    ctx->pc = 0x31616Cu;
label_31616c:
    // 0x31616c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x31616Cu;
    {
        const bool branch_taken_0x31616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31616Cu;
        // 0x316170: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31616c) {
            ctx->pc = 0x316110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316110;
        }
    }
    ctx->pc = 0x316174u;
label_316174:
    // 0x316174: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x316174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x316178: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x316178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31617c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316180: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x316180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x316184: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x316184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x316188: 0xac460018  sw          $a2, 0x18($v0)
    ctx->pc = 0x316188u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    // 0x31618c: 0xac47001c  sw          $a3, 0x1C($v0)
    ctx->pc = 0x31618cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 7));
    // 0x316190: 0xac480020  sw          $t0, 0x20($v0)
    ctx->pc = 0x316190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 8));
    // 0x316194: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x316194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x316198: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x316198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31619c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x31619cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x3161a0: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3161A0u;
    {
        const bool branch_taken_0x3161a0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x3161A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161A0u;
        // 0x3161a4: 0x3082001f  andi        $v0, $a0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3161a0) {
            ctx->pc = 0x3161B4u;
            goto label_3161b4;
        }
    }
    ctx->pc = 0x3161A8u;
    // 0x3161a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3161A8u;
    {
        const bool branch_taken_0x3161a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3161a8) {
            ctx->pc = 0x3161B4u;
            goto label_3161b4;
        }
    }
    ctx->pc = 0x3161B0u;
    // 0x3161b0: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x3161b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_3161b4:
    // 0x3161b4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3161b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3161b8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3161b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x3161bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3161bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3161c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3161c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3161c4: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x3161c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_3161c8:
    // 0x3161c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3161C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3161C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3161D0u;
}
