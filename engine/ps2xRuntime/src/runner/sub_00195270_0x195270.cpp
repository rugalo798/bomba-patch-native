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

// Function: sub_00195270
// Address: 0x195270 - 0x1953a0
void sub_00195270_0x195270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195270_0x195270");
#endif

    switch (ctx->pc) {
        case 0x19529cu: goto label_19529c;
        case 0x1952d0u: goto label_1952d0;
        case 0x1952d8u: goto label_1952d8;
        case 0x1952e4u: goto label_1952e4;
        case 0x1952ecu: goto label_1952ec;
        case 0x1952f4u: goto label_1952f4;
        case 0x195304u: goto label_195304;
        case 0x195310u: goto label_195310;
        case 0x19532cu: goto label_19532c;
        case 0x195334u: goto label_195334;
        case 0x19537cu: goto label_19537c;
        default: break;
    }

    ctx->pc = 0x195270u;

    // 0x195270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x195270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x195274: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195278: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x195278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19527c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x195280: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195284: 0x8c64fd40  lw          $a0, -0x2C0($v1)
    ctx->pc = 0x195284u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195288: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x195288u;
    {
        const bool branch_taken_0x195288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x195288) {
            ctx->pc = 0x195388u;
            goto label_195388;
        }
    }
    ctx->pc = 0x195290u;
    // 0x195290: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x195290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x195294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195298: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x195298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_19529c:
    // 0x19529c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x19529cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1952a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1952A0u;
    {
        const bool branch_taken_0x1952a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1952a0) {
            ctx->pc = 0x1952B0u;
            goto label_1952b0;
        }
    }
    ctx->pc = 0x1952A8u;
    // 0x1952a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1952a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1952ac: 0x0  nop
    ctx->pc = 0x1952acu;
    // NOP
label_1952b0:
    // 0x1952b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1952b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1952b4: 0x2cc30003  sltiu       $v1, $a2, 0x3
    ctx->pc = 0x1952b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1952b8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1952B8u;
    {
        const bool branch_taken_0x1952b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1952BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952B8u;
        // 0x1952bc: 0x24a50350  addiu       $a1, $a1, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952b8) {
            ctx->pc = 0x19529Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19529c;
        }
    }
    ctx->pc = 0x1952C0u;
    // 0x1952c0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1952C0u;
    {
        const bool branch_taken_0x1952c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1952c0) {
            ctx->pc = 0x1952D0u;
            goto label_1952d0;
        }
    }
    ctx->pc = 0x1952C8u;
    // 0x1952c8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1952C8u;
    {
        const bool branch_taken_0x1952c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1952c8) {
            ctx->pc = 0x195388u;
            goto label_195388;
        }
    }
    ctx->pc = 0x1952D0u;
label_1952d0:
    // 0x1952d0: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x1952D0u;
    SET_GPR_U32(ctx, 31, 0x1952D8u);
    ctx->pc = 0x1952D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952D0u;
    // 0x1952d4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x1952D0u, 0x1952D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952D8u;
label_1952d8:
    // 0x1952d8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x1952d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1952dc: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1952DCu;
    SET_GPR_U32(ctx, 31, 0x1952E4u);
    ctx->pc = 0x1952E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952DCu;
    // 0x1952e0: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1952DCu, 0x1952E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952E4u;
label_1952e4:
    // 0x1952e4: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1952E4u;
    SET_GPR_U32(ctx, 31, 0x1952ECu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1952E4u, 0x1952ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952ECu;
label_1952ec:
    // 0x1952ec: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1952ECu;
    SET_GPR_U32(ctx, 31, 0x1952F4u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1952ECu, 0x1952F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952F4u;
label_1952f4:
    // 0x1952f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1952f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1952f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1952f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952fc: 0x8c42fd40  lw          $v0, -0x2C0($v0)
    ctx->pc = 0x1952fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195300: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x195300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_195304:
    // 0x195304: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x195304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x195308: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x195308u;
    {
        const bool branch_taken_0x195308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195308) {
            ctx->pc = 0x195334u;
            goto label_195334;
        }
    }
    ctx->pc = 0x195310u;
label_195310:
    // 0x195310: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x195310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x195314: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x195314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x195318: 0x26100350  addiu       $s0, $s0, 0x350
    ctx->pc = 0x195318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
    // 0x19531c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19531Cu;
    {
        const bool branch_taken_0x19531c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19531c) {
            ctx->pc = 0x195304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195304;
        }
    }
    ctx->pc = 0x195324u;
    // 0x195324: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x195324u;
    SET_GPR_U32(ctx, 31, 0x19532Cu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x195324u, 0x19532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19532Cu;
label_19532c:
    // 0x19532c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19532Cu;
    {
        const bool branch_taken_0x19532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19532c) {
            ctx->pc = 0x195388u;
            goto label_195388;
        }
    }
    ctx->pc = 0x195334u;
label_195334:
    // 0x195334: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195338: 0x9208034c  lbu         $t0, 0x34C($s0)
    ctx->pc = 0x195338u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 844)));
    // 0x19533c: 0x8c49fd40  lw          $t1, -0x2C0($v0)
    ctx->pc = 0x19533cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195340: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195344: 0x9207034d  lbu         $a3, 0x34D($s0)
    ctx->pc = 0x195344u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 845)));
    // 0x195348: 0x260400dc  addiu       $a0, $s0, 0xDC
    ctx->pc = 0x195348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x19534c: 0x9206034e  lbu         $a2, 0x34E($s0)
    ctx->pc = 0x19534cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 846)));
    // 0x195350: 0x9205034f  lbu         $a1, 0x34F($s0)
    ctx->pc = 0x195350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 847)));
    // 0x195354: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195358: 0xa1280008  sb          $t0, 0x8($t1)
    ctx->pc = 0x195358u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 8), (uint8_t)GPR_U32(ctx, 8));
    // 0x19535c: 0xa1270009  sb          $a3, 0x9($t1)
    ctx->pc = 0x19535cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x195360: 0xa126000a  sb          $a2, 0xA($t1)
    ctx->pc = 0x195360u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x195364: 0xa125000b  sb          $a1, 0xB($t1)
    ctx->pc = 0x195364u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x195368: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195368u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x19536c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x19536cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x195370: 0x8c42fd40  lw          $v0, -0x2C0($v0)
    ctx->pc = 0x195370u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195374: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x195374u;
    SET_GPR_U32(ctx, 31, 0x19537Cu);
    ctx->pc = 0x195378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195374u;
    // 0x195378: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x195374u, 0x19537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19537Cu;
label_19537c:
    // 0x19537c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x19537Cu;
    {
        const bool branch_taken_0x19537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19537c) {
            ctx->pc = 0x195310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195310;
        }
    }
    ctx->pc = 0x195384u;
    // 0x195384: 0x0  nop
    ctx->pc = 0x195384u;
    // NOP
label_195388:
    // 0x195388: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x195388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19538c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19538cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195390: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195394: 0x3e00008  jr          $ra
    ctx->pc = 0x195394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195394u;
        // 0x195398: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19539Cu;
    // 0x19539c: 0x0  nop
    ctx->pc = 0x19539cu;
    // NOP
    ctx->pc = 0x1953a0u;
}
