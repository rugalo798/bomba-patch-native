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

// Function: sub_0021F2A0
// Address: 0x21f2a0 - 0x21f5d0
void sub_0021F2A0_0x21f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F2A0_0x21f2a0");
#endif

    switch (ctx->pc) {
        case 0x21f2b0u: goto label_21f2b0;
        case 0x21f2c4u: goto label_21f2c4;
        case 0x21f2d8u: goto label_21f2d8;
        case 0x21f2ecu: goto label_21f2ec;
        case 0x21f2fcu: goto label_21f2fc;
        case 0x21f338u: goto label_21f338;
        case 0x21f34cu: goto label_21f34c;
        case 0x21f360u: goto label_21f360;
        case 0x21f3c0u: goto label_21f3c0;
        case 0x21f3d4u: goto label_21f3d4;
        case 0x21f3e8u: goto label_21f3e8;
        case 0x21f3fcu: goto label_21f3fc;
        case 0x21f40cu: goto label_21f40c;
        case 0x21f448u: goto label_21f448;
        case 0x21f45cu: goto label_21f45c;
        case 0x21f470u: goto label_21f470;
        case 0x21f4d0u: goto label_21f4d0;
        case 0x21f4e4u: goto label_21f4e4;
        case 0x21f4f8u: goto label_21f4f8;
        case 0x21f50cu: goto label_21f50c;
        case 0x21f51cu: goto label_21f51c;
        case 0x21f558u: goto label_21f558;
        case 0x21f56cu: goto label_21f56c;
        case 0x21f580u: goto label_21f580;
        default: break;
    }

    ctx->pc = 0x21f2a0u;

    // 0x21f2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f2a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f2a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F2A8u;
    SET_GPR_U32(ctx, 31, 0x21F2B0u);
    ctx->pc = 0x21F2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F2A8u;
    // 0x21f2ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F2A8u, 0x21F2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2B0u;
label_21f2b0:
    // 0x21f2b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f2b4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2B4u;
    {
        const bool branch_taken_0x21f2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f2b4) {
            ctx->pc = 0x21F2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F2B4u;
            // 0x21f2b8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F2C4u;
            goto label_21f2c4;
        }
    }
    ctx->pc = 0x21F2BCu;
    // 0x21f2bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F2BCu;
    {
        const bool branch_taken_0x21f2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2BCu;
        // 0x21f2c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2bc) {
            ctx->pc = 0x21F2D0u;
            goto label_21f2d0;
        }
    }
    ctx->pc = 0x21F2C4u;
label_21f2c4:
    // 0x21f2c4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F2C4u;
    {
        const bool branch_taken_0x21f2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f2c4) {
            ctx->pc = 0x21F2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F2C4u;
            // 0x21f2c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F2D0u;
            goto label_21f2d0;
        }
    }
    ctx->pc = 0x21F2CCu;
    // 0x21f2cc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f2d0:
    // 0x21f2d0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F2D0u;
    SET_GPR_U32(ctx, 31, 0x21F2D8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F2D0u, 0x21F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2D8u;
label_21f2d8:
    // 0x21f2d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f2dc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2DCu;
    {
        const bool branch_taken_0x21f2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f2dc) {
            ctx->pc = 0x21F2ECu;
            goto label_21f2ec;
        }
    }
    ctx->pc = 0x21F2E4u;
    // 0x21f2e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F2E4u;
    {
        const bool branch_taken_0x21f2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2E4u;
        // 0x21f2e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2e4) {
            ctx->pc = 0x21F304u;
            goto label_21f304;
        }
    }
    ctx->pc = 0x21F2ECu;
label_21f2ec:
    // 0x21f2ec: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2ECu;
    {
        const bool branch_taken_0x21f2ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f2ec) {
            ctx->pc = 0x21F2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F2ECu;
            // 0x21f2f0: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F2FCu;
            goto label_21f2fc;
        }
    }
    ctx->pc = 0x21F2F4u;
    // 0x21f2f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2F4u;
    {
        const bool branch_taken_0x21f2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2F4u;
        // 0x21f2f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2f4) {
            ctx->pc = 0x21F304u;
            goto label_21f304;
        }
    }
    ctx->pc = 0x21F2FCu;
label_21f2fc:
    // 0x21f2fc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21f2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f300: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f304:
    // 0x21f304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f308: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f30c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F30Cu;
        // 0x21f310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F314u;
    // 0x21f314: 0x0  nop
    ctx->pc = 0x21f314u;
    // NOP
    // 0x21f318: 0x0  nop
    ctx->pc = 0x21f318u;
    // NOP
    // 0x21f31c: 0x0  nop
    ctx->pc = 0x21f31cu;
    // NOP
    // 0x21f320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f324: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f32c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f330: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F330u;
    SET_GPR_U32(ctx, 31, 0x21F338u);
    ctx->pc = 0x21F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F330u;
    // 0x21f334: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F330u, 0x21F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F338u;
label_21f338:
    // 0x21f338: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f33c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F33Cu;
    {
        const bool branch_taken_0x21f33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f33c) {
            ctx->pc = 0x21F340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F33Cu;
            // 0x21f340: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F34Cu;
            goto label_21f34c;
        }
    }
    ctx->pc = 0x21F344u;
    // 0x21f344: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F344u;
    {
        const bool branch_taken_0x21f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F344u;
        // 0x21f348: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f344) {
            ctx->pc = 0x21F358u;
            goto label_21f358;
        }
    }
    ctx->pc = 0x21F34Cu;
label_21f34c:
    // 0x21f34c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F34Cu;
    {
        const bool branch_taken_0x21f34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f34c) {
            ctx->pc = 0x21F350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F34Cu;
            // 0x21f350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F358u;
            goto label_21f358;
        }
    }
    ctx->pc = 0x21F354u;
    // 0x21f354: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f358:
    // 0x21f358: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F358u;
    SET_GPR_U32(ctx, 31, 0x21F360u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F358u, 0x21F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F360u;
label_21f360:
    // 0x21f360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f364: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F364u;
    {
        const bool branch_taken_0x21f364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f364) {
            ctx->pc = 0x21F390u;
            goto label_21f390;
        }
    }
    ctx->pc = 0x21F36Cu;
    // 0x21f36c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F36Cu;
    {
        const bool branch_taken_0x21f36c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f36c) {
            ctx->pc = 0x21F390u;
            goto label_21f390;
        }
    }
    ctx->pc = 0x21F374u;
    // 0x21f374: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x21f374u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x21f378: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21f378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f37c: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x21f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x21f380: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x21f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x21f384: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f388: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f38c: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x21f38cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
label_21f390:
    // 0x21f390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f39c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F39Cu;
        // 0x21f3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F3A4u;
    // 0x21f3a4: 0x0  nop
    ctx->pc = 0x21f3a4u;
    // NOP
    // 0x21f3a8: 0x0  nop
    ctx->pc = 0x21f3a8u;
    // NOP
    // 0x21f3ac: 0x0  nop
    ctx->pc = 0x21f3acu;
    // NOP
    // 0x21f3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f3b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f3b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F3B8u;
    SET_GPR_U32(ctx, 31, 0x21F3C0u);
    ctx->pc = 0x21F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F3B8u;
    // 0x21f3bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F3B8u, 0x21F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3C0u;
label_21f3c0:
    // 0x21f3c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f3c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F3C4u;
    {
        const bool branch_taken_0x21f3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f3c4) {
            ctx->pc = 0x21F3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F3C4u;
            // 0x21f3c8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F3D4u;
            goto label_21f3d4;
        }
    }
    ctx->pc = 0x21F3CCu;
    // 0x21f3cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F3CCu;
    {
        const bool branch_taken_0x21f3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F3CCu;
        // 0x21f3d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f3cc) {
            ctx->pc = 0x21F3E0u;
            goto label_21f3e0;
        }
    }
    ctx->pc = 0x21F3D4u;
label_21f3d4:
    // 0x21f3d4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F3D4u;
    {
        const bool branch_taken_0x21f3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f3d4) {
            ctx->pc = 0x21F3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F3D4u;
            // 0x21f3d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F3E0u;
            goto label_21f3e0;
        }
    }
    ctx->pc = 0x21F3DCu;
    // 0x21f3dc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f3dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f3e0:
    // 0x21f3e0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F3E0u;
    SET_GPR_U32(ctx, 31, 0x21F3E8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F3E0u, 0x21F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3E8u;
label_21f3e8:
    // 0x21f3e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f3ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F3ECu;
    {
        const bool branch_taken_0x21f3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f3ec) {
            ctx->pc = 0x21F3FCu;
            goto label_21f3fc;
        }
    }
    ctx->pc = 0x21F3F4u;
    // 0x21f3f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F3F4u;
    {
        const bool branch_taken_0x21f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F3F4u;
        // 0x21f3f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f3f4) {
            ctx->pc = 0x21F414u;
            goto label_21f414;
        }
    }
    ctx->pc = 0x21F3FCu;
label_21f3fc:
    // 0x21f3fc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F3FCu;
    {
        const bool branch_taken_0x21f3fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f3fc) {
            ctx->pc = 0x21F400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F3FCu;
            // 0x21f400: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F40Cu;
            goto label_21f40c;
        }
    }
    ctx->pc = 0x21F404u;
    // 0x21f404: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F404u;
    {
        const bool branch_taken_0x21f404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F404u;
        // 0x21f408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f404) {
            ctx->pc = 0x21F414u;
            goto label_21f414;
        }
    }
    ctx->pc = 0x21F40Cu;
label_21f40c:
    // 0x21f40c: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x21f40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x21f410: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f414:
    // 0x21f414: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f418: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f41c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F41Cu;
        // 0x21f420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F424u;
    // 0x21f424: 0x0  nop
    ctx->pc = 0x21f424u;
    // NOP
    // 0x21f428: 0x0  nop
    ctx->pc = 0x21f428u;
    // NOP
    // 0x21f42c: 0x0  nop
    ctx->pc = 0x21f42cu;
    // NOP
    // 0x21f430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f434: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f43c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f440: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F440u;
    SET_GPR_U32(ctx, 31, 0x21F448u);
    ctx->pc = 0x21F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F440u;
    // 0x21f444: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F440u, 0x21F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F448u;
label_21f448:
    // 0x21f448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f44c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F44Cu;
    {
        const bool branch_taken_0x21f44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f44c) {
            ctx->pc = 0x21F450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F44Cu;
            // 0x21f450: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F45Cu;
            goto label_21f45c;
        }
    }
    ctx->pc = 0x21F454u;
    // 0x21f454: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F454u;
    {
        const bool branch_taken_0x21f454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F454u;
        // 0x21f458: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f454) {
            ctx->pc = 0x21F468u;
            goto label_21f468;
        }
    }
    ctx->pc = 0x21F45Cu;
label_21f45c:
    // 0x21f45c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F45Cu;
    {
        const bool branch_taken_0x21f45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f45c) {
            ctx->pc = 0x21F460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F45Cu;
            // 0x21f460: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F468u;
            goto label_21f468;
        }
    }
    ctx->pc = 0x21F464u;
    // 0x21f464: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f468:
    // 0x21f468: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F468u;
    SET_GPR_U32(ctx, 31, 0x21F470u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F468u, 0x21F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F470u;
label_21f470:
    // 0x21f470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f474: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F474u;
    {
        const bool branch_taken_0x21f474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f474) {
            ctx->pc = 0x21F4A0u;
            goto label_21f4a0;
        }
    }
    ctx->pc = 0x21F47Cu;
    // 0x21f47c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F47Cu;
    {
        const bool branch_taken_0x21f47c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f47c) {
            ctx->pc = 0x21F4A0u;
            goto label_21f4a0;
        }
    }
    ctx->pc = 0x21F484u;
    // 0x21f484: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x21f484u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x21f488: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21f488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f48c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21f48cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f490: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x21f490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x21f494: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f498: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f49c: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x21f49cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
label_21f4a0:
    // 0x21f4a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f4a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f4a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21F4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4ACu;
        // 0x21f4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F4B4u;
    // 0x21f4b4: 0x0  nop
    ctx->pc = 0x21f4b4u;
    // NOP
    // 0x21f4b8: 0x0  nop
    ctx->pc = 0x21f4b8u;
    // NOP
    // 0x21f4bc: 0x0  nop
    ctx->pc = 0x21f4bcu;
    // NOP
    // 0x21f4c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f4c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f4c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F4C8u;
    SET_GPR_U32(ctx, 31, 0x21F4D0u);
    ctx->pc = 0x21F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F4C8u;
    // 0x21f4cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F4C8u, 0x21F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F4D0u;
label_21f4d0:
    // 0x21f4d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f4d4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F4D4u;
    {
        const bool branch_taken_0x21f4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f4d4) {
            ctx->pc = 0x21F4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F4D4u;
            // 0x21f4d8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F4E4u;
            goto label_21f4e4;
        }
    }
    ctx->pc = 0x21F4DCu;
    // 0x21f4dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F4DCu;
    {
        const bool branch_taken_0x21f4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4DCu;
        // 0x21f4e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4dc) {
            ctx->pc = 0x21F4F0u;
            goto label_21f4f0;
        }
    }
    ctx->pc = 0x21F4E4u;
label_21f4e4:
    // 0x21f4e4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F4E4u;
    {
        const bool branch_taken_0x21f4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f4e4) {
            ctx->pc = 0x21F4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F4E4u;
            // 0x21f4e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F4F0u;
            goto label_21f4f0;
        }
    }
    ctx->pc = 0x21F4ECu;
    // 0x21f4ec: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f4f0:
    // 0x21f4f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F4F0u;
    SET_GPR_U32(ctx, 31, 0x21F4F8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F4F0u, 0x21F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F4F8u;
label_21f4f8:
    // 0x21f4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f4fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F4FCu;
    {
        const bool branch_taken_0x21f4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f4fc) {
            ctx->pc = 0x21F50Cu;
            goto label_21f50c;
        }
    }
    ctx->pc = 0x21F504u;
    // 0x21f504: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F504u;
    {
        const bool branch_taken_0x21f504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F504u;
        // 0x21f508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f504) {
            ctx->pc = 0x21F524u;
            goto label_21f524;
        }
    }
    ctx->pc = 0x21F50Cu;
label_21f50c:
    // 0x21f50c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F50Cu;
    {
        const bool branch_taken_0x21f50c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f50c) {
            ctx->pc = 0x21F510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F50Cu;
            // 0x21f510: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F51Cu;
            goto label_21f51c;
        }
    }
    ctx->pc = 0x21F514u;
    // 0x21f514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F514u;
    {
        const bool branch_taken_0x21f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F514u;
        // 0x21f518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f514) {
            ctx->pc = 0x21F524u;
            goto label_21f524;
        }
    }
    ctx->pc = 0x21F51Cu;
label_21f51c:
    // 0x21f51c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x21f51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x21f520: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f524:
    // 0x21f524: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f52c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F52Cu;
        // 0x21f530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F534u;
    // 0x21f534: 0x0  nop
    ctx->pc = 0x21f534u;
    // NOP
    // 0x21f538: 0x0  nop
    ctx->pc = 0x21f538u;
    // NOP
    // 0x21f53c: 0x0  nop
    ctx->pc = 0x21f53cu;
    // NOP
    // 0x21f540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f544: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f54c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f54cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f550: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F550u;
    SET_GPR_U32(ctx, 31, 0x21F558u);
    ctx->pc = 0x21F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F550u;
    // 0x21f554: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F550u, 0x21F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F558u;
label_21f558:
    // 0x21f558: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f55c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F55Cu;
    {
        const bool branch_taken_0x21f55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f55c) {
            ctx->pc = 0x21F560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F55Cu;
            // 0x21f560: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F56Cu;
            goto label_21f56c;
        }
    }
    ctx->pc = 0x21F564u;
    // 0x21f564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F564u;
    {
        const bool branch_taken_0x21f564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F564u;
        // 0x21f568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f564) {
            ctx->pc = 0x21F578u;
            goto label_21f578;
        }
    }
    ctx->pc = 0x21F56Cu;
label_21f56c:
    // 0x21f56c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F56Cu;
    {
        const bool branch_taken_0x21f56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f56c) {
            ctx->pc = 0x21F570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F56Cu;
            // 0x21f570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F578u;
            goto label_21f578;
        }
    }
    ctx->pc = 0x21F574u;
    // 0x21f574: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f578:
    // 0x21f578: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F578u;
    SET_GPR_U32(ctx, 31, 0x21F580u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F578u, 0x21F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F580u;
label_21f580:
    // 0x21f580: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f584: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F584u;
    {
        const bool branch_taken_0x21f584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f584) {
            ctx->pc = 0x21F5B0u;
            goto label_21f5b0;
        }
    }
    ctx->pc = 0x21F58Cu;
    // 0x21f58c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F58Cu;
    {
        const bool branch_taken_0x21f58c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f58c) {
            ctx->pc = 0x21F5B0u;
            goto label_21f5b0;
        }
    }
    ctx->pc = 0x21F594u;
    // 0x21f594: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x21f594u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21f598: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21f598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f59c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f5a0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x21f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x21f5a4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f5a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f5ac: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x21f5acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_21f5b0:
    // 0x21f5b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f5b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F5BCu;
        // 0x21f5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F5C4u;
    // 0x21f5c4: 0x0  nop
    ctx->pc = 0x21f5c4u;
    // NOP
    // 0x21f5c8: 0x0  nop
    ctx->pc = 0x21f5c8u;
    // NOP
    // 0x21f5cc: 0x0  nop
    ctx->pc = 0x21f5ccu;
    // NOP
    ctx->pc = 0x21f5d0u;
}
