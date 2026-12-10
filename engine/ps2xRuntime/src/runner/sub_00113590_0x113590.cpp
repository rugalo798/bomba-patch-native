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

// Function: sub_00113590
// Address: 0x113590 - 0x113678
void sub_00113590_0x113590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113590_0x113590");
#endif

    switch (ctx->pc) {
        case 0x1135d8u: goto label_1135d8;
        case 0x113600u: goto label_113600;
        case 0x113618u: goto label_113618;
        case 0x113630u: goto label_113630;
        case 0x11364cu: goto label_11364c;
        default: break;
    }

    ctx->pc = 0x113590u;

    // 0x113590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x113590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x113594: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113598: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x113598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x11359c: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x11359cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x1135a0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1135a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1135a4: 0x8e225328  lw          $v0, 0x5328($s1)
    ctx->pc = 0x1135a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355328u));
    // 0x1135a8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1135a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1135ac: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1135ACu;
    {
        const bool branch_taken_0x1135ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1135B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135ACu;
        // 0x1135b0: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135ac) {
            ctx->pc = 0x1135D8u;
            goto label_1135d8;
        }
    }
    ctx->pc = 0x1135B4u;
    // 0x1135b4: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1135b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1135b8: 0x8e02532c  lw          $v0, 0x532C($s0)
    ctx->pc = 0x1135b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35532Cu));
    // 0x1135bc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1135BCu;
    {
        const bool branch_taken_0x1135bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1135C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135BCu;
        // 0x1135c0: 0x3c120035  lui         $s2, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135bc) {
            ctx->pc = 0x1135DCu;
            goto label_1135dc;
        }
    }
    ctx->pc = 0x1135C4u;
    // 0x1135c4: 0x8e425330  lw          $v0, 0x5330($s2)
    ctx->pc = 0x1135c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21296)));
    // 0x1135c8: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1135C8u;
    {
        const bool branch_taken_0x1135c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1135CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135C8u;
        // 0x1135cc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135c8) {
            ctx->pc = 0x113660u;
            goto label_113660;
        }
    }
    ctx->pc = 0x1135D0u;
    // 0x1135d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1135D0u;
    {
        const bool branch_taken_0x1135d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1135D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135D0u;
        // 0x1135d4: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135d0) {
            ctx->pc = 0x1135E4u;
            goto label_1135e4;
        }
    }
    ctx->pc = 0x1135D8u;
label_1135d8:
    // 0x1135d8: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1135d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_1135dc:
    // 0x1135dc: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x1135dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x1135e0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1135e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_1135e4:
    // 0x1135e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1135e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1135e8: 0x24426f10  addiu       $v0, $v0, 0x6F10
    ctx->pc = 0x1135e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28432));
    // 0x1135ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1135ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1135f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1135f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1135f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1135f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1135f8: 0xc0414d8  jal         func_105360
    ctx->pc = 0x1135F8u;
    SET_GPR_U32(ctx, 31, 0x113600u);
    ctx->pc = 0x1135FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135F8u;
    // 0x1135fc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x1135F8u, 0x113600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113600u;
label_113600:
    // 0x113600: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x113600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x113604: 0xae225328  sw          $v0, 0x5328($s1)
    ctx->pc = 0x113604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 21288), GPR_U32(ctx, 2));
    // 0x113608: 0x24636f20  addiu       $v1, $v1, 0x6F20
    ctx->pc = 0x113608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28448));
    // 0x11360c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113610: 0xc0414d8  jal         func_105360
    ctx->pc = 0x113610u;
    SET_GPR_U32(ctx, 31, 0x113618u);
    ctx->pc = 0x113614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113610u;
    // 0x113614: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x113610u, 0x113618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113618u;
label_113618:
    // 0x113618: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x113618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x11361c: 0xae02532c  sw          $v0, 0x532C($s0)
    ctx->pc = 0x11361cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21292), GPR_U32(ctx, 2));
    // 0x113620: 0x24636f30  addiu       $v1, $v1, 0x6F30
    ctx->pc = 0x113620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28464));
    // 0x113624: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x113624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113628: 0xc0414d8  jal         func_105360
    ctx->pc = 0x113628u;
    SET_GPR_U32(ctx, 31, 0x113630u);
    ctx->pc = 0x11362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113628u;
    // 0x11362c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x113628u, 0x113630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113630u;
label_113630:
    // 0x113630: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x113630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x113634: 0xae425330  sw          $v0, 0x5330($s2)
    ctx->pc = 0x113634u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 21296), GPR_U32(ctx, 2));
    // 0x113638: 0x24636f40  addiu       $v1, $v1, 0x6F40
    ctx->pc = 0x113638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28480));
    // 0x11363c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11363cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113640: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x113640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x113644: 0xc0414d8  jal         func_105360
    ctx->pc = 0x113644u;
    SET_GPR_U32(ctx, 31, 0x11364Cu);
    ctx->pc = 0x113648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113644u;
    // 0x113648: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x113644u, 0x11364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11364Cu;
label_11364c:
    // 0x11364c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x11364cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x113650: 0xac625320  sw          $v0, 0x5320($v1)
    ctx->pc = 0x113650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x355320u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355320u, _value); } while (0);
    // 0x113654: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113658: 0xac405334  sw          $zero, 0x5334($v0)
    ctx->pc = 0x113658u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x355334u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355334u, _value); } while (0);
    // 0x11365c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11365cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_113660:
    // 0x113660: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x113660u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x113664: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x113664u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113668: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x113668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11366c: 0x3e00008  jr          $ra
    ctx->pc = 0x11366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11366Cu;
        // 0x113670: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113674u;
    // 0x113674: 0x0  nop
    ctx->pc = 0x113674u;
    // NOP
    ctx->pc = 0x113678u;
}
