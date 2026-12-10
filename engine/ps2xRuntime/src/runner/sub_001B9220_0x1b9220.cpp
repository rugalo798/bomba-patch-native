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

// Function: sub_001B9220
// Address: 0x1b9220 - 0x1b9350
void sub_001B9220_0x1b9220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9220_0x1b9220");
#endif

    switch (ctx->pc) {
        case 0x1b9254u: goto label_1b9254;
        case 0x1b92acu: goto label_1b92ac;
        case 0x1b92f8u: goto label_1b92f8;
        case 0x1b9300u: goto label_1b9300;
        case 0x1b932cu: goto label_1b932c;
        case 0x1b9338u: goto label_1b9338;
        case 0x1b9340u: goto label_1b9340;
        default: break;
    }

    ctx->pc = 0x1b9220u;

    // 0x1b9220: 0x806e780  j           func_1B9E00
    ctx->pc = 0x1B9220u;
    ctx->pc = 0x1B9E00u;
    sub_001B9E00_0x1b9e00(rdram, ctx, runtime); return;
    ctx->pc = 0x1B9228u;
    // 0x1b9228: 0x0  nop
    ctx->pc = 0x1b9228u;
    // NOP
    // 0x1b922c: 0x0  nop
    ctx->pc = 0x1b922cu;
    // NOP
    // 0x1b9230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9238: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b923c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b923cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9240: 0x8f849c38  lw          $a0, -0x63C8($gp)
    ctx->pc = 0x1b9240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941752)));
    // 0x1b9244: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9244u;
    {
        const bool branch_taken_0x1b9244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9244) {
            ctx->pc = 0x1B9278u;
            goto label_1b9278;
        }
    }
    ctx->pc = 0x1B924Cu;
    // 0x1b924c: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B924Cu;
    SET_GPR_U32(ctx, 31, 0x1B9254u);
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B924Cu, 0x1B9254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9254u;
label_1b9254:
    // 0x1b9254: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9254u;
    {
        const bool branch_taken_0x1b9254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9254) {
            ctx->pc = 0x1B9278u;
            goto label_1b9278;
        }
    }
    ctx->pc = 0x1B925Cu;
    // 0x1b925c: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x1b925cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    // 0x1b9260: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1b9260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b9264: 0x90450038  lbu         $a1, 0x38($v0)
    ctx->pc = 0x1b9264u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1b9268: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x1b9268u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b926c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b926cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b9270: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b9270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b9274: 0xa0430038  sb          $v1, 0x38($v0)
    ctx->pc = 0x1b9274u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 3));
label_1b9278:
    // 0x1b9278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b927c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b927cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9280: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9280u;
        // 0x1b9284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9288u;
    // 0x1b9288: 0x0  nop
    ctx->pc = 0x1b9288u;
    // NOP
    // 0x1b928c: 0x0  nop
    ctx->pc = 0x1b928cu;
    // NOP
    // 0x1b9290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9298: 0x8f849c38  lw          $a0, -0x63C8($gp)
    ctx->pc = 0x1b9298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941752)));
    // 0x1b929c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B929Cu;
    {
        const bool branch_taken_0x1b929c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b929c) {
            ctx->pc = 0x1B92CCu;
            goto label_1b92cc;
        }
    }
    ctx->pc = 0x1B92A4u;
    // 0x1b92a4: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B92A4u;
    SET_GPR_U32(ctx, 31, 0x1B92ACu);
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B92A4u, 0x1B92ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92ACu;
label_1b92ac:
    // 0x1b92ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B92ACu;
    {
        const bool branch_taken_0x1b92ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92ac) {
            ctx->pc = 0x1B92CCu;
            goto label_1b92cc;
        }
    }
    ctx->pc = 0x1B92B4u;
    // 0x1b92b4: 0x90450038  lbu         $a1, 0x38($v0)
    ctx->pc = 0x1b92b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1b92b8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1b92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b92bc: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x1b92bcu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1b92c0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b92c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b92c4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b92c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b92c8: 0xa0430038  sb          $v1, 0x38($v0)
    ctx->pc = 0x1b92c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 3));
label_1b92cc:
    // 0x1b92cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b92ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b92d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B92D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B92D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92D0u;
        // 0x1b92d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B92D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B92D8u;
    // 0x1b92d8: 0x0  nop
    ctx->pc = 0x1b92d8u;
    // NOP
    // 0x1b92dc: 0x0  nop
    ctx->pc = 0x1b92dcu;
    // NOP
    // 0x1b92e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b92e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b92e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b92e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b92e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b92e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b92ec: 0x8f839c38  lw          $v1, -0x63C8($gp)
    ctx->pc = 0x1b92ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941752)));
    // 0x1b92f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B92F0u;
    {
        const bool branch_taken_0x1b92f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92f0) {
            ctx->pc = 0x1B9300u;
            goto label_1b9300;
        }
    }
    ctx->pc = 0x1B92F8u;
label_1b92f8:
    // 0x1b92f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B92F8u;
    {
        const bool branch_taken_0x1b92f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B92FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92F8u;
        // 0x1b92fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b92f8) {
            ctx->pc = 0x1B9340u;
            goto label_1b9340;
        }
    }
    ctx->pc = 0x1B9300u;
label_1b9300:
    // 0x1b9300: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9304: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1b9304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1b9308: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1b9308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1b930c: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b930cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b9310: 0x24849570  addiu       $a0, $a0, -0x6A90
    ctx->pc = 0x1b9310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940016));
    // 0x1b9314: 0x24a59350  addiu       $a1, $a1, -0x6CB0
    ctx->pc = 0x1b9314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939472));
    // 0x1b9318: 0x24c69560  addiu       $a2, $a2, -0x6AA0
    ctx->pc = 0x1b9318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940000));
    // 0x1b931c: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x1b931cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1b9320: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b9320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9324: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B9324u;
    SET_GPR_U32(ctx, 31, 0x1B932Cu);
    ctx->pc = 0x1B9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9324u;
    // 0x1b9328: 0x25293e60  addiu       $t1, $t1, 0x3E60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B9324u, 0x1B932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B932Cu;
label_1b932c:
    // 0x1b932c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b932cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9330: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1B9330u;
    SET_GPR_U32(ctx, 31, 0x1B9338u);
    ctx->pc = 0x1B9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9330u;
    // 0x1b9334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1B9330u, 0x1B9338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9338u;
label_1b9338:
    // 0x1b9338: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B9338u;
    {
        const bool branch_taken_0x1b9338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9338u;
        // 0x1b933c: 0xaf909c38  sw          $s0, -0x63C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941752), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9338) {
            ctx->pc = 0x1B92F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b92f8;
        }
    }
    ctx->pc = 0x1B9340u;
label_1b9340:
    // 0x1b9340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9344: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9344u;
        // 0x1b9348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B934Cu;
    // 0x1b934c: 0x0  nop
    ctx->pc = 0x1b934cu;
    // NOP
    ctx->pc = 0x1b9350u;
}
