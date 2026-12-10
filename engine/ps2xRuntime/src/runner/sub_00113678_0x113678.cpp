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

// Function: sub_00113678
// Address: 0x113678 - 0x113798
void sub_00113678_0x113678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113678_0x113678");
#endif

    switch (ctx->pc) {
        case 0x1136a8u: goto label_1136a8;
        case 0x1136b0u: goto label_1136b0;
        case 0x1136c0u: goto label_1136c0;
        case 0x1136ccu: goto label_1136cc;
        case 0x1136d8u: goto label_1136d8;
        case 0x1136e0u: goto label_1136e0;
        case 0x1136e8u: goto label_1136e8;
        case 0x1136f8u: goto label_1136f8;
        case 0x11370cu: goto label_11370c;
        case 0x113718u: goto label_113718;
        case 0x113748u: goto label_113748;
        case 0x113750u: goto label_113750;
        case 0x11377cu: goto label_11377c;
        default: break;
    }

    ctx->pc = 0x113678u;

    // 0x113678: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x113678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x11367c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11367cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x113680: 0x8c435314  lw          $v1, 0x5314($v0)
    ctx->pc = 0x113680u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355314u));
    // 0x113684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x113684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x113688: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x113688u;
    {
        const bool branch_taken_0x113688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113688u;
        // 0x11368c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113688) {
            ctx->pc = 0x1136B0u;
            goto label_1136b0;
        }
    }
    ctx->pc = 0x113690u;
    // 0x113690: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x113690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x113694: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x113694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113698: 0xac625360  sw          $v0, 0x5360($v1)
    ctx->pc = 0x113698u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x355360u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355360u, _value); } while (0);
    // 0x11369c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x11369cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1136a0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1136A0u;
    SET_GPR_U32(ctx, 31, 0x1136A8u);
    ctx->pc = 0x1136A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136A0u;
    // 0x1136a4: 0x8e045320  lw          $a0, 0x5320($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1136A0u, 0x1136A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136A8u;
label_1136a8:
    // 0x1136a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1136A8u;
    {
        const bool branch_taken_0x1136a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1136ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136A8u;
        // 0x1136ac: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136a8) {
            ctx->pc = 0x1136B8u;
            goto label_1136b8;
        }
    }
    ctx->pc = 0x1136B0u;
label_1136b0:
    // 0x1136b0: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1136b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1136b4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1136b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1136b8:
    // 0x1136b8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x1136B8u;
    SET_GPR_U32(ctx, 31, 0x1136C0u);
    ctx->pc = 0x1136BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136B8u;
    // 0x1136bc: 0x8c445328  lw          $a0, 0x5328($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x1136B8u, 0x1136C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136C0u;
label_1136c0:
    // 0x1136c0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1136c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1136c4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x1136C4u;
    SET_GPR_U32(ctx, 31, 0x1136CCu);
    ctx->pc = 0x1136C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136C4u;
    // 0x1136c8: 0x8c64532c  lw          $a0, 0x532C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x1136C4u, 0x1136CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136CCu;
label_1136cc:
    // 0x1136cc: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1136ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1136d0: 0xc0414dc  jal         func_105370
    ctx->pc = 0x1136D0u;
    SET_GPR_U32(ctx, 31, 0x1136D8u);
    ctx->pc = 0x1136D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136D0u;
    // 0x1136d4: 0x8c645330  lw          $a0, 0x5330($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x1136D0u, 0x1136D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136D8u;
label_1136d8:
    // 0x1136d8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x1136D8u;
    SET_GPR_U32(ctx, 31, 0x1136E0u);
    ctx->pc = 0x1136DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136D8u;
    // 0x1136dc: 0x8e045320  lw          $a0, 0x5320($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x1136D8u, 0x1136E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136E0u;
label_1136e0:
    // 0x1136e0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1136E0u;
    SET_GPR_U32(ctx, 31, 0x1136E8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1136E0u, 0x1136E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136E8u;
label_1136e8:
    // 0x1136e8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1136e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1136ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1136ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1136f0: 0xc042148  jal         func_108520
    ctx->pc = 0x1136F0u;
    SET_GPR_U32(ctx, 31, 0x1136F8u);
    ctx->pc = 0x1136F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136F0u;
    // 0x1136f4: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x108520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108520u, 0x1136F0u, 0x1136F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136F8u;
label_1136f8:
    // 0x1136f8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1136F8u;
    {
        const bool branch_taken_0x1136f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1136FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136F8u;
        // 0x1136fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136f8) {
            ctx->pc = 0x11370Cu;
            goto label_11370c;
        }
    }
    ctx->pc = 0x113700u;
    // 0x113700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113704: 0x8043d1c  j           func_10F470
    ctx->pc = 0x113704u;
    ctx->pc = 0x113708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113704u;
    // 0x113708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x11370Cu;
label_11370c:
    // 0x11370c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11370cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113710: 0x3e00008  jr          $ra
    ctx->pc = 0x113710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113710u;
        // 0x113714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113718u;
label_113718:
    // 0x113718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x113718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11371c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x11371cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x113720: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x113720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x113724: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x113728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11372c: 0x8c435348  lw          $v1, 0x5348($v0)
    ctx->pc = 0x11372cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355348u));
    // 0x113730: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x113730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113734: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x113734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x113738: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x113738u;
    {
        const bool branch_taken_0x113738 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113738u;
        // 0x11373c: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113738) {
            ctx->pc = 0x113748u;
            goto label_113748;
        }
    }
    ctx->pc = 0x113740u;
    // 0x113740: 0xc044dfc  jal         func_1137F0
    ctx->pc = 0x113740u;
    SET_GPR_U32(ctx, 31, 0x113748u);
    ctx->pc = 0x1137F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1137F0u, 0x113740u, 0x113748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113748u;
label_113748:
    // 0x113748: 0xc043d08  jal         func_10F420
    ctx->pc = 0x113748u;
    SET_GPR_U32(ctx, 31, 0x113750u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x113748u, 0x113750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113750u;
label_113750:
    // 0x113750: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x113750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x113754: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x113754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x113758: 0x8cb130c8  lw          $s1, 0x30C8($a1)
    ctx->pc = 0x113758u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3D30C8u));
    // 0x11375c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x11375cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x113760: 0xac9030d0  sw          $s0, 0x30D0($a0)
    ctx->pc = 0x113760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3D30D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D30D0u, _value); } while (0);
    // 0x113764: 0xacb230c8  sw          $s2, 0x30C8($a1)
    ctx->pc = 0x113764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x3D30C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D30C8u, _value); } while (0);
    // 0x113768: 0xac7c30cc  sw          $gp, 0x30CC($v1)
    ctx->pc = 0x113768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 28)); ps2TraceGuestWrite(rdram, 0x3D30CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D30CCu, _value); } while (0);
    // 0x11376c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11376Cu;
    {
        const bool branch_taken_0x11376c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11376Cu;
        // 0x113770: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11376c) {
            ctx->pc = 0x113780u;
            goto label_113780;
        }
    }
    ctx->pc = 0x113774u;
    // 0x113774: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x113774u;
    SET_GPR_U32(ctx, 31, 0x11377Cu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x113774u, 0x11377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11377Cu;
label_11377c:
    // 0x11377c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x11377cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_113780:
    // 0x113780: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x113780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113784: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x113784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113788: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113788u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11378c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11378cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113790: 0x3e00008  jr          $ra
    ctx->pc = 0x113790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113790u;
        // 0x113794: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113798u;
}
