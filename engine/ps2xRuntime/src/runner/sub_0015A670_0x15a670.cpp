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

// Function: sub_0015A670
// Address: 0x15a670 - 0x15a7c8
void sub_0015A670_0x15a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A670_0x15a670");
#endif

    switch (ctx->pc) {
        case 0x15a6a8u: goto label_15a6a8;
        case 0x15a6b0u: goto label_15a6b0;
        case 0x15a6c0u: goto label_15a6c0;
        case 0x15a6e0u: goto label_15a6e0;
        case 0x15a738u: goto label_15a738;
        case 0x15a740u: goto label_15a740;
        case 0x15a748u: goto label_15a748;
        case 0x15a750u: goto label_15a750;
        case 0x15a770u: goto label_15a770;
        default: break;
    }

    ctx->pc = 0x15a670u;

    // 0x15a670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15a674: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a678: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a67c: 0x2471e0b0  addiu       $s1, $v1, -0x1F50
    ctx->pc = 0x15a67cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959280));
    // 0x15a680: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15a680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E0B0u));
    // 0x15a684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a688: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15a688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15a68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15a68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15a690: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15A690u;
    {
        const bool branch_taken_0x15a690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A690u;
        // 0x15a694: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a690) {
            ctx->pc = 0x15A6C0u;
            goto label_15a6c0;
        }
    }
    ctx->pc = 0x15A698u;
    // 0x15a698: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15a698u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15a69c: 0x2610e108  addiu       $s0, $s0, -0x1EF8
    ctx->pc = 0x15a69cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959368));
    // 0x15a6a0: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15A6A0u;
    SET_GPR_U32(ctx, 31, 0x15A6A8u);
    ctx->pc = 0x15A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A6A0u;
    // 0x15a6a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15A6A0u, 0x15A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A6A8u;
label_15a6a8:
    // 0x15a6a8: 0xc041494  jal         func_105250
    ctx->pc = 0x15A6A8u;
    SET_GPR_U32(ctx, 31, 0x15A6B0u);
    ctx->pc = 0x15A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A6A8u;
    // 0x15a6ac: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x15A6A8u, 0x15A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A6B0u;
label_15a6b0:
    // 0x15a6b0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a6b4: 0x8c6559a0  lw          $a1, 0x59A0($v1)
    ctx->pc = 0x15a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3659A0u));
    // 0x15a6b8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15A6B8u;
    SET_GPR_U32(ctx, 31, 0x15A6C0u);
    ctx->pc = 0x15A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A6B8u;
    // 0x15a6bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15A6B8u, 0x15A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A6C0u;
label_15a6c0:
    // 0x15a6c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15a6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15a6c4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x15A6C4u;
    {
        const bool branch_taken_0x15a6c4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x15a6c4) {
            ctx->pc = 0x15A6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A6C4u;
            // 0x15a6c8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A6CCu;
            goto label_15a6cc;
        }
    }
    ctx->pc = 0x15A6CCu;
label_15a6cc:
    // 0x15a6cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a6ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a6d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a6d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a6d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15a6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x15A6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A6D8u;
        // 0x15a6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A6E0u;
label_15a6e0:
    // 0x15a6e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15a6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15a6e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a6e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15a6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15a6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15a6f0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x15a6f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a6f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a6fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a700: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15a700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15a704: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x15A704u;
    {
        const bool branch_taken_0x15a704 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A704u;
        // 0x15a708: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a704) {
            ctx->pc = 0x15A7A0u;
            goto label_15a7a0;
        }
    }
    ctx->pc = 0x15A70Cu;
    // 0x15a70c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a710: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15a710u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15a714: 0x8c45e080  lw          $a1, -0x1F80($v0)
    ctx->pc = 0x15a714u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35E080u));
    // 0x15a718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a71c: 0x2610e0b4  addiu       $s0, $s0, -0x1F4C
    ctx->pc = 0x15a71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959284));
    // 0x15a720: 0x3c120beb  lui         $s2, 0xBEB
    ctx->pc = 0x15a720u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)3051 << 16));
    // 0x15a724: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15a724u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E0B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0B4u, _value); } while (0);
    // 0x15a728: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x15a728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a72c: 0x3652c1ff  ori         $s2, $s2, 0xC1FF
    ctx->pc = 0x15a72cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)49663);
    // 0x15a730: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15A730u;
    SET_GPR_U32(ctx, 31, 0x15A738u);
    ctx->pc = 0x15A734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A730u;
    // 0x15a734: 0x3c14003b  lui         $s4, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15A730u, 0x15A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A738u;
label_15a738:
    // 0x15a738: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15a738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a73c: 0x0  nop
    ctx->pc = 0x15a73cu;
    // NOP
label_15a740:
    // 0x15a740: 0xc056b5e  jal         func_15AD78
    ctx->pc = 0x15A740u;
    SET_GPR_U32(ctx, 31, 0x15A748u);
    ctx->pc = 0x15A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A740u;
    // 0x15a744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD78u, 0x15A740u, 0x15A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A748u;
label_15a748:
    // 0x15a748: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15A748u;
    SET_GPR_U32(ctx, 31, 0x15A750u);
    ctx->pc = 0x15A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A748u;
    // 0x15a74c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15A748u, 0x15A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A750u;
label_15a750:
    // 0x15a750: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x15a750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15a754: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x15a754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15a758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15A758u;
    {
        const bool branch_taken_0x15a758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A758u;
        // 0x15a75c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a758) {
            ctx->pc = 0x15A770u;
            goto label_15a770;
        }
    }
    ctx->pc = 0x15A760u;
    // 0x15a760: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15A760u;
    {
        const bool branch_taken_0x15a760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a760) {
            ctx->pc = 0x15A740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a740;
        }
    }
    ctx->pc = 0x15A768u;
    // 0x15a768: 0xc05d2da  jal         func_174B68
    ctx->pc = 0x15A768u;
    SET_GPR_U32(ctx, 31, 0x15A770u);
    ctx->pc = 0x15A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A768u;
    // 0x15a76c: 0x2684a7f0  addiu       $a0, $s4, -0x5810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174B68u, 0x15A768u, 0x15A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A770u;
label_15a770:
    // 0x15a770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a774: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a774u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a778: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x15a778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a77c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15a77cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a784: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a788: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a788u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a78c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a78cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15a790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a794: 0x804147c  j           func_1051F0
    ctx->pc = 0x15A794u;
    ctx->pc = 0x15A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A794u;
    // 0x15a798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    sub_001051F0_0x1051f0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A79Cu;
    // 0x15a79c: 0x0  nop
    ctx->pc = 0x15a79cu;
    // NOP
label_15a7a0:
    // 0x15a7a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a7a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a7a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a7a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a7a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a7a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a7ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a7acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a7b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a7b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a7b4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15a7b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a7b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15a7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x15A7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A7BCu;
        // 0x15a7c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A7C4u;
    // 0x15a7c4: 0x0  nop
    ctx->pc = 0x15a7c4u;
    // NOP
    ctx->pc = 0x15a7c8u;
}
