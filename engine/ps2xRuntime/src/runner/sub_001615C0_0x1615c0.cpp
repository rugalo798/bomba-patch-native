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

// Function: sub_001615C0
// Address: 0x1615c0 - 0x161648
void sub_001615C0_0x1615c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001615C0_0x1615c0");
#endif

    switch (ctx->pc) {
        case 0x1615d8u: goto label_1615d8;
        case 0x1615e0u: goto label_1615e0;
        case 0x161600u: goto label_161600;
        case 0x161624u: goto label_161624;
        case 0x16162cu: goto label_16162c;
        case 0x161634u: goto label_161634;
        default: break;
    }

    ctx->pc = 0x1615c0u;

    // 0x1615c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1615c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1615c4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1615C4u;
    {
        const bool branch_taken_0x1615c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1615C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615C4u;
        // 0x1615c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615c4) {
            ctx->pc = 0x1615E0u;
            goto label_1615e0;
        }
    }
    ctx->pc = 0x1615CCu;
    // 0x1615cc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1615ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1615d0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1615D0u;
    SET_GPR_U32(ctx, 31, 0x1615D8u);
    ctx->pc = 0x1615D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1615D0u;
    // 0x1615d4: 0x2484ab20  addiu       $a0, $a0, -0x54E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1615D0u, 0x1615D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615D8u;
label_1615d8:
    // 0x1615d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1615D8u;
    {
        const bool branch_taken_0x1615d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1615DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615D8u;
        // 0x1615dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615d8) {
            ctx->pc = 0x161600u;
            goto label_161600;
        }
    }
    ctx->pc = 0x1615E0u;
label_1615e0:
    // 0x1615e0: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x1615e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1615e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1615e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1615e8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1615E8u;
    {
        const bool branch_taken_0x1615e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1615e8) {
            ctx->pc = 0x1615ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1615E8u;
            // 0x1615ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161600u;
            goto label_161600;
        }
    }
    ctx->pc = 0x1615F0u;
    // 0x1615f0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1615f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1615f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1615f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1615f8: 0x805779e  j           func_15DE78
    ctx->pc = 0x1615F8u;
    ctx->pc = 0x1615FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1615F8u;
    // 0x1615fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    sub_0015DE78_0x15de78(rdram, ctx, runtime); return;
    ctx->pc = 0x161600u;
label_161600:
    // 0x161600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161604: 0x3e00008  jr          $ra
    ctx->pc = 0x161604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161604u;
        // 0x161608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16160Cu;
    // 0x16160c: 0x0  nop
    ctx->pc = 0x16160cu;
    // NOP
    // 0x161610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161614: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161618: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16161c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16161Cu;
    SET_GPR_U32(ctx, 31, 0x161624u);
    ctx->pc = 0x161620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16161Cu;
    // 0x161620: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16161Cu, 0x161624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161624u;
label_161624:
    // 0x161624: 0xc058592  jal         func_161648
    ctx->pc = 0x161624u;
    SET_GPR_U32(ctx, 31, 0x16162Cu);
    ctx->pc = 0x161628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161624u;
    // 0x161628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161648u, 0x161624u, 0x16162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16162Cu;
label_16162c:
    // 0x16162c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16162Cu;
    SET_GPR_U32(ctx, 31, 0x161634u);
    ctx->pc = 0x161630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16162Cu;
    // 0x161630: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16162Cu, 0x161634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161634u;
label_161634:
    // 0x161634: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161638: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16163c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16163cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161640: 0x3e00008  jr          $ra
    ctx->pc = 0x161640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161640u;
        // 0x161644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161648u;
}
