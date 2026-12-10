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

// Function: sub_0021F650
// Address: 0x21f650 - 0x21f770
void sub_0021F650_0x21f650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F650_0x21f650");
#endif

    switch (ctx->pc) {
        case 0x21f660u: goto label_21f660;
        case 0x21f674u: goto label_21f674;
        case 0x21f688u: goto label_21f688;
        case 0x21f6c0u: goto label_21f6c0;
        case 0x21f6c8u: goto label_21f6c8;
        case 0x21f6e0u: goto label_21f6e0;
        case 0x21f6f8u: goto label_21f6f8;
        case 0x21f70cu: goto label_21f70c;
        case 0x21f720u: goto label_21f720;
        default: break;
    }

    ctx->pc = 0x21f650u;

    // 0x21f650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f658: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F658u;
    SET_GPR_U32(ctx, 31, 0x21F660u);
    ctx->pc = 0x21F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F658u;
    // 0x21f65c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F658u, 0x21F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F660u;
label_21f660:
    // 0x21f660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f664: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F664u;
    {
        const bool branch_taken_0x21f664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f664) {
            ctx->pc = 0x21F668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F664u;
            // 0x21f668: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F674u;
            goto label_21f674;
        }
    }
    ctx->pc = 0x21F66Cu;
    // 0x21f66c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F66Cu;
    {
        const bool branch_taken_0x21f66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F66Cu;
        // 0x21f670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f66c) {
            ctx->pc = 0x21F680u;
            goto label_21f680;
        }
    }
    ctx->pc = 0x21F674u;
label_21f674:
    // 0x21f674: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F674u;
    {
        const bool branch_taken_0x21f674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f674) {
            ctx->pc = 0x21F678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F674u;
            // 0x21f678: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F680u;
            goto label_21f680;
        }
    }
    ctx->pc = 0x21F67Cu;
    // 0x21f67c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f67cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f680:
    // 0x21f680: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F680u;
    SET_GPR_U32(ctx, 31, 0x21F688u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F680u, 0x21F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F688u;
label_21f688:
    // 0x21f688: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f68c: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21F68Cu;
    {
        const bool branch_taken_0x21f68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f68c) {
            ctx->pc = 0x21F690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F68Cu;
            // 0x21f690: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F6D0u;
            goto label_21f6d0;
        }
    }
    ctx->pc = 0x21F694u;
    // 0x21f694: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x21F694u;
    {
        const bool branch_taken_0x21f694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f694) {
            ctx->pc = 0x21F698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F694u;
            // 0x21f698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F6D0u;
            goto label_21f6d0;
        }
    }
    ctx->pc = 0x21F69Cu;
    // 0x21f69c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x21f69cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21f6a0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21f6a4: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21f6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21f6a8: 0x2173e  dsrl32      $v0, $v0, 28
    ctx->pc = 0x21f6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 28));
    // 0x21f6ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f6b0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F6B0u;
    {
        const bool branch_taken_0x21f6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f6b0) {
            ctx->pc = 0x21F6C0u;
            goto label_21f6c0;
        }
    }
    ctx->pc = 0x21F6B8u;
    // 0x21f6b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21F6B8u;
    {
        const bool branch_taken_0x21f6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F6B8u;
        // 0x21f6bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f6b8) {
            ctx->pc = 0x21F6D4u;
            goto label_21f6d4;
        }
    }
    ctx->pc = 0x21F6C0u;
label_21f6c0:
    // 0x21f6c0: 0xc08ce74  jal         func_2339D0
    ctx->pc = 0x21F6C0u;
    SET_GPR_U32(ctx, 31, 0x21F6C8u);
    ctx->pc = 0x2339D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2339D0u, 0x21F6C0u, 0x21F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6C8u;
label_21f6c8:
    // 0x21f6c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x21f6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21f6cc: 0x904215ca  lbu         $v0, 0x15CA($v0)
    ctx->pc = 0x21f6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715CAu));
label_21f6d0:
    // 0x21f6d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21f6d4:
    // 0x21f6d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21F6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F6D8u;
        // 0x21f6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F6E0u;
label_21f6e0:
    // 0x21f6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f6e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f6e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f6f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F6F0u;
    SET_GPR_U32(ctx, 31, 0x21F6F8u);
    ctx->pc = 0x21F6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F6F0u;
    // 0x21f6f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F6F0u, 0x21F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6F8u;
label_21f6f8:
    // 0x21f6f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f6fc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F6FCu;
    {
        const bool branch_taken_0x21f6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f6fc) {
            ctx->pc = 0x21F700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F6FCu;
            // 0x21f700: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F70Cu;
            goto label_21f70c;
        }
    }
    ctx->pc = 0x21F704u;
    // 0x21f704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F704u;
    {
        const bool branch_taken_0x21f704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F704u;
        // 0x21f708: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f704) {
            ctx->pc = 0x21F718u;
            goto label_21f718;
        }
    }
    ctx->pc = 0x21F70Cu;
label_21f70c:
    // 0x21f70c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F70Cu;
    {
        const bool branch_taken_0x21f70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f70c) {
            ctx->pc = 0x21F710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F70Cu;
            // 0x21f710: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F718u;
            goto label_21f718;
        }
    }
    ctx->pc = 0x21F714u;
    // 0x21f714: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f718:
    // 0x21f718: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F718u;
    SET_GPR_U32(ctx, 31, 0x21F720u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F718u, 0x21F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F720u;
label_21f720:
    // 0x21f720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f724: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F724u;
    {
        const bool branch_taken_0x21f724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f724) {
            ctx->pc = 0x21F750u;
            goto label_21f750;
        }
    }
    ctx->pc = 0x21F72Cu;
    // 0x21f72c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F72Cu;
    {
        const bool branch_taken_0x21f72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f72c) {
            ctx->pc = 0x21F750u;
            goto label_21f750;
        }
    }
    ctx->pc = 0x21F734u;
    // 0x21f734: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x21f734u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21f738: 0x3223000f  andi        $v1, $s1, 0xF
    ctx->pc = 0x21f738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x21f73c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f740: 0x2403ffc3  addiu       $v1, $zero, -0x3D
    ctx->pc = 0x21f740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967235));
    // 0x21f744: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f748: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f74c: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x21f74cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_21f750:
    // 0x21f750: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f754: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f758: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f75c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F75Cu;
        // 0x21f760: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F764u;
    // 0x21f764: 0x0  nop
    ctx->pc = 0x21f764u;
    // NOP
    // 0x21f768: 0x0  nop
    ctx->pc = 0x21f768u;
    // NOP
    // 0x21f76c: 0x0  nop
    ctx->pc = 0x21f76cu;
    // NOP
    ctx->pc = 0x21f770u;
}
