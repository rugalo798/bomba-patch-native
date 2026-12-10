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

// Function: sub_00180ED0
// Address: 0x180ed0 - 0x181040
void sub_00180ED0_0x180ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180ED0_0x180ed0");
#endif

    switch (ctx->pc) {
        case 0x180ef8u: goto label_180ef8;
        case 0x180f18u: goto label_180f18;
        case 0x180f38u: goto label_180f38;
        case 0x180f58u: goto label_180f58;
        case 0x180f78u: goto label_180f78;
        case 0x180f98u: goto label_180f98;
        case 0x180fb8u: goto label_180fb8;
        case 0x180fc0u: goto label_180fc0;
        case 0x180fc8u: goto label_180fc8;
        case 0x180fd0u: goto label_180fd0;
        case 0x180fd8u: goto label_180fd8;
        case 0x180fe0u: goto label_180fe0;
        case 0x180fe8u: goto label_180fe8;
        case 0x180ff0u: goto label_180ff0;
        case 0x180ff8u: goto label_180ff8;
        case 0x181000u: goto label_181000;
        case 0x181008u: goto label_181008;
        case 0x181010u: goto label_181010;
        case 0x181018u: goto label_181018;
        case 0x181020u: goto label_181020;
        case 0x181028u: goto label_181028;
        case 0x181030u: goto label_181030;
        default: break;
    }

    ctx->pc = 0x180ed0u;

    // 0x180ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180ed4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180edc: 0x8c64fa48  lw          $a0, -0x5B8($v1)
    ctx->pc = 0x180edcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180ee0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ee4: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180ee8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180eec: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x180eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x180ef0: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x180EF0u;
    {
        const bool branch_taken_0x180ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180ef0) {
            ctx->pc = 0x180FC0u;
            goto label_180fc0;
        }
    }
    ctx->pc = 0x180EF8u;
label_180ef8:
    // 0x180ef8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180efc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180f00: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180f00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180f04: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180f04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180f08: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180f0c: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x180f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x180f10: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x180F10u;
    {
        const bool branch_taken_0x180f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f10) {
            ctx->pc = 0x180FD0u;
            goto label_180fd0;
        }
    }
    ctx->pc = 0x180F18u;
label_180f18:
    // 0x180f18: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180f1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180f20: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180f20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180f24: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180f24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180f28: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180f2c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x180f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x180f30: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x180F30u;
    {
        const bool branch_taken_0x180f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f30) {
            ctx->pc = 0x180FE0u;
            goto label_180fe0;
        }
    }
    ctx->pc = 0x180F38u;
label_180f38:
    // 0x180f38: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180f3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180f40: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180f40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180f44: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180f44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180f48: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180f4c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x180f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x180f50: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x180F50u;
    {
        const bool branch_taken_0x180f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f50) {
            ctx->pc = 0x180FF0u;
            goto label_180ff0;
        }
    }
    ctx->pc = 0x180F58u;
label_180f58:
    // 0x180f58: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180f5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180f60: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180f60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180f64: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180f64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180f68: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180f6c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x180f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x180f70: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x180F70u;
    {
        const bool branch_taken_0x180f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f70) {
            ctx->pc = 0x181000u;
            goto label_181000;
        }
    }
    ctx->pc = 0x180F78u;
label_180f78:
    // 0x180f78: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180f78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180f7c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180f80: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180f80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180f84: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180f84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180f88: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180f8c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x180f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x180f90: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x180F90u;
    {
        const bool branch_taken_0x180f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f90) {
            ctx->pc = 0x181010u;
            goto label_181010;
        }
    }
    ctx->pc = 0x180F98u;
label_180f98:
    // 0x180f98: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180f9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180fa0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180fa4: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180fa8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180fac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x180facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x180fb0: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x180FB0u;
    {
        const bool branch_taken_0x180fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180fb0) {
            ctx->pc = 0x181020u;
            goto label_181020;
        }
    }
    ctx->pc = 0x180FB8u;
label_180fb8:
    // 0x180fb8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x180FB8u;
    {
        const bool branch_taken_0x180fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180FB8u;
        // 0x180fbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180fb8) {
            ctx->pc = 0x181030u;
            goto label_181030;
        }
    }
    ctx->pc = 0x180FC0u;
label_180fc0:
    // 0x180fc0: 0xc0657a0  jal         func_195E80
    ctx->pc = 0x180FC0u;
    SET_GPR_U32(ctx, 31, 0x180FC8u);
    ctx->pc = 0x195E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195E80u, 0x180FC0u, 0x180FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FC8u;
label_180fc8:
    // 0x180fc8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x180FC8u;
    {
        const bool branch_taken_0x180fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180fc8) {
            ctx->pc = 0x180EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180ef8;
        }
    }
    ctx->pc = 0x180FD0u;
label_180fd0:
    // 0x180fd0: 0xc06549c  jal         func_195270
    ctx->pc = 0x180FD0u;
    SET_GPR_U32(ctx, 31, 0x180FD8u);
    ctx->pc = 0x195270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195270u, 0x180FD0u, 0x180FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FD8u;
label_180fd8:
    // 0x180fd8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x180FD8u;
    {
        const bool branch_taken_0x180fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180fd8) {
            ctx->pc = 0x180F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f18;
        }
    }
    ctx->pc = 0x180FE0u;
label_180fe0:
    // 0x180fe0: 0xc062684  jal         func_189A10
    ctx->pc = 0x180FE0u;
    SET_GPR_U32(ctx, 31, 0x180FE8u);
    ctx->pc = 0x189A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189A10u, 0x180FE0u, 0x180FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FE8u;
label_180fe8:
    // 0x180fe8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x180FE8u;
    {
        const bool branch_taken_0x180fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180fe8) {
            ctx->pc = 0x180F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f38;
        }
    }
    ctx->pc = 0x180FF0u;
label_180ff0:
    // 0x180ff0: 0xc064d1c  jal         func_193470
    ctx->pc = 0x180FF0u;
    SET_GPR_U32(ctx, 31, 0x180FF8u);
    ctx->pc = 0x193470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193470u, 0x180FF0u, 0x180FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FF8u;
label_180ff8:
    // 0x180ff8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x180FF8u;
    {
        const bool branch_taken_0x180ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180ff8) {
            ctx->pc = 0x180F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f58;
        }
    }
    ctx->pc = 0x181000u;
label_181000:
    // 0x181000: 0xc0642d0  jal         func_190B40
    ctx->pc = 0x181000u;
    SET_GPR_U32(ctx, 31, 0x181008u);
    ctx->pc = 0x190B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190B40u, 0x181000u, 0x181008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181008u;
label_181008:
    // 0x181008: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x181008u;
    {
        const bool branch_taken_0x181008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181008) {
            ctx->pc = 0x180F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f78;
        }
    }
    ctx->pc = 0x181010u;
label_181010:
    // 0x181010: 0xc063ac8  jal         func_18EB20
    ctx->pc = 0x181010u;
    SET_GPR_U32(ctx, 31, 0x181018u);
    ctx->pc = 0x18EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EB20u, 0x181010u, 0x181018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181018u;
label_181018:
    // 0x181018: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x181018u;
    {
        const bool branch_taken_0x181018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181018) {
            ctx->pc = 0x180F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f98;
        }
    }
    ctx->pc = 0x181020u;
label_181020:
    // 0x181020: 0xc0632b8  jal         func_18CAE0
    ctx->pc = 0x181020u;
    SET_GPR_U32(ctx, 31, 0x181028u);
    ctx->pc = 0x18CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CAE0u, 0x181020u, 0x181028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181028u;
label_181028:
    // 0x181028: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x181028u;
    {
        const bool branch_taken_0x181028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181028) {
            ctx->pc = 0x180FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180fb8;
        }
    }
    ctx->pc = 0x181030u;
label_181030:
    // 0x181030: 0x3e00008  jr          $ra
    ctx->pc = 0x181030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181030u;
        // 0x181034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181038u;
    // 0x181038: 0x0  nop
    ctx->pc = 0x181038u;
    // NOP
    // 0x18103c: 0x0  nop
    ctx->pc = 0x18103cu;
    // NOP
    ctx->pc = 0x181040u;
}
