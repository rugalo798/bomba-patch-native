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

// Function: sub_001108A0
// Address: 0x1108a0 - 0x110950
void sub_001108A0_0x1108a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001108A0_0x1108a0");
#endif

    switch (ctx->pc) {
        case 0x1108d8u: goto label_1108d8;
        case 0x1108f4u: goto label_1108f4;
        case 0x110908u: goto label_110908;
        case 0x11092cu: goto label_11092c;
        case 0x110934u: goto label_110934;
        default: break;
    }

    ctx->pc = 0x1108a0u;

    // 0x1108a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1108a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1108a4: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x1108a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1108a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1108a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1108ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1108acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1108b0: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1108b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1108b4: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1108B4u;
    {
        const bool branch_taken_0x1108b4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1108B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108B4u;
        // 0x1108b8: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108b4) {
            ctx->pc = 0x1108CCu;
            goto label_1108cc;
        }
    }
    ctx->pc = 0x1108BCu;
    // 0x1108bc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1108bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1108c0: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x1108c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1108c4: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1108C4u;
    {
        const bool branch_taken_0x1108c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1108c4) {
            ctx->pc = 0x1108C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1108C4u;
            // 0x1108c8: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1108D8u;
            goto label_1108d8;
        }
    }
    ctx->pc = 0x1108CCu;
label_1108cc:
    // 0x1108cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1108ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1108d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1108D0u;
    {
        const bool branch_taken_0x1108d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108D0u;
        // 0x1108d4: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108d0) {
            ctx->pc = 0x110938u;
            goto label_110938;
        }
    }
    ctx->pc = 0x1108D8u;
label_1108d8:
    // 0x1108d8: 0x24425218  addiu       $v0, $v0, 0x5218
    ctx->pc = 0x1108d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x1108dc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x1108dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1108e0: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1108E0u;
    {
        const bool branch_taken_0x1108e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1108e0) {
            ctx->pc = 0x1108E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1108E0u;
            // 0x1108e4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1108F4u;
            goto label_1108f4;
        }
    }
    ctx->pc = 0x1108E8u;
    // 0x1108e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1108e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1108ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1108ECu;
    {
        const bool branch_taken_0x1108ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108ECu;
        // 0x1108f0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108ec) {
            ctx->pc = 0x110938u;
            goto label_110938;
        }
    }
    ctx->pc = 0x1108F4u;
label_1108f4:
    // 0x1108f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1108f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1108f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1108F8u;
    {
        const bool branch_taken_0x1108f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1108FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108F8u;
        // 0x1108fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108f8) {
            ctx->pc = 0x110938u;
            goto label_110938;
        }
    }
    ctx->pc = 0x110900u;
    // 0x110900: 0xc04415e  jal         func_110578
    ctx->pc = 0x110900u;
    SET_GPR_U32(ctx, 31, 0x110908u);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x110900u, 0x110908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110908u;
label_110908:
    // 0x110908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x110908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11090c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x11090cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x110910: 0xfe110010  sd          $s1, 0x10($s0)
    ctx->pc = 0x110910u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 17));
    // 0x110914: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x110914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x110918: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x110918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x11091c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11091Cu;
    {
        const bool branch_taken_0x11091c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11091Cu;
        // 0x110920: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11091c) {
            ctx->pc = 0x110934u;
            goto label_110934;
        }
    }
    ctx->pc = 0x110924u;
    // 0x110924: 0xc044084  jal         func_110210
    ctx->pc = 0x110924u;
    SET_GPR_U32(ctx, 31, 0x11092Cu);
    ctx->pc = 0x110928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110924u;
    // 0x110928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110210u, 0x110924u, 0x11092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11092Cu;
label_11092c:
    // 0x11092c: 0xc044020  jal         func_110080
    ctx->pc = 0x11092Cu;
    SET_GPR_U32(ctx, 31, 0x110934u);
    ctx->pc = 0x110930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11092Cu;
    // 0x110930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110080u, 0x11092Cu, 0x110934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110934u;
label_110934:
    // 0x110934: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x110934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_110938:
    // 0x110938: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11093c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11093cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110944: 0x3e00008  jr          $ra
    ctx->pc = 0x110944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110944u;
        // 0x110948: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11094Cu;
    // 0x11094c: 0x0  nop
    ctx->pc = 0x11094cu;
    // NOP
    ctx->pc = 0x110950u;
}
