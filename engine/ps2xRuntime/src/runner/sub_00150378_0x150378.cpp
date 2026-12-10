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

// Function: sub_00150378
// Address: 0x150378 - 0x150458
void sub_00150378_0x150378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150378_0x150378");
#endif

    switch (ctx->pc) {
        case 0x1503bcu: goto label_1503bc;
        case 0x1503d0u: goto label_1503d0;
        case 0x1503e8u: goto label_1503e8;
        case 0x150430u: goto label_150430;
        case 0x150444u: goto label_150444;
        default: break;
    }

    ctx->pc = 0x150378u;

    // 0x150378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15037c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15037cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150380: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x150380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x150384: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150388: 0x2450d240  addiu       $s0, $v0, -0x2DC0
    ctx->pc = 0x150388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x15038c: 0xac44d240  sw          $a0, -0x2DC0($v0)
    ctx->pc = 0x15038cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED240u, _value); } while (0);
    // 0x150390: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x150390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150394: 0x2464d200  addiu       $a0, $v1, -0x2E00
    ctx->pc = 0x150394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955520));
    // 0x150398: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x150398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x15039c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x15039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1503a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1503a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1503a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1503a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1503a8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1503a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1503ac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1503acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1503b0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x1503b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1503b4: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1503B4u;
    SET_GPR_U32(ctx, 31, 0x1503BCu);
    ctx->pc = 0x1503B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1503B4u;
    // 0x1503b8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1503B4u, 0x1503BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1503BCu;
label_1503bc:
    // 0x1503bc: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1503BCu;
    {
        const bool branch_taken_0x1503bc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1503bc) {
            ctx->pc = 0x1503C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1503BCu;
            // 0x1503c0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1503D4u;
            goto label_1503d4;
        }
    }
    ctx->pc = 0x1503C4u;
    // 0x1503c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1503c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1503c8: 0xc054004  jal         func_150010
    ctx->pc = 0x1503C8u;
    SET_GPR_U32(ctx, 31, 0x1503D0u);
    ctx->pc = 0x1503CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1503C8u;
    // 0x1503cc: 0x24849468  addiu       $a0, $a0, -0x6B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x1503C8u, 0x1503D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1503D0u;
label_1503d0:
    // 0x1503d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1503d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1503d4:
    // 0x1503d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1503d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1503d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1503d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1503dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1503DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1503E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1503DCu;
        // 0x1503e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1503DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1503E4u;
    // 0x1503e4: 0x0  nop
    ctx->pc = 0x1503e4u;
    // NOP
label_1503e8:
    // 0x1503e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1503e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1503ec: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1503ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1503f0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1503f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1503f4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1503f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1503f8: 0x2450d240  addiu       $s0, $v0, -0x2DC0
    ctx->pc = 0x1503f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x1503fc: 0xac44d240  sw          $a0, -0x2DC0($v0)
    ctx->pc = 0x1503fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED240u, _value); } while (0);
    // 0x150400: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x150400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150404: 0x2464d200  addiu       $a0, $v1, -0x2E00
    ctx->pc = 0x150404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955520));
    // 0x150408: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x150408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ED244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED244u, _value); } while (0);
    // 0x15040c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15040cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150410: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x150410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x150414: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x150414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150418: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x150418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15041c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x15041cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150420: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x150420u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150424: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x150424u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150428: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x150428u;
    SET_GPR_U32(ctx, 31, 0x150430u);
    ctx->pc = 0x15042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150428u;
    // 0x15042c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x150428u, 0x150430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150430u;
label_150430:
    // 0x150430: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x150430u;
    {
        const bool branch_taken_0x150430 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x150430) {
            ctx->pc = 0x150434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150430u;
            // 0x150434: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150448u;
            goto label_150448;
        }
    }
    ctx->pc = 0x150438u;
    // 0x150438: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x150438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15043c: 0xc054004  jal         func_150010
    ctx->pc = 0x15043Cu;
    SET_GPR_U32(ctx, 31, 0x150444u);
    ctx->pc = 0x150440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15043Cu;
    // 0x150440: 0x24849490  addiu       $a0, $a0, -0x6B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x15043Cu, 0x150444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150444u;
label_150444:
    // 0x150444: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150448:
    // 0x150448: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15044c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15044cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150450: 0x3e00008  jr          $ra
    ctx->pc = 0x150450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150450u;
        // 0x150454: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150458u;
}
