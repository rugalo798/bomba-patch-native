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

// Function: sub_001E45C0
// Address: 0x1e45c0 - 0x1e46d0
void sub_001E45C0_0x1e45c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E45C0_0x1e45c0");
#endif

    switch (ctx->pc) {
        case 0x1e45d8u: goto label_1e45d8;
        case 0x1e461cu: goto label_1e461c;
        case 0x1e4638u: goto label_1e4638;
        case 0x1e4694u: goto label_1e4694;
        case 0x1e469cu: goto label_1e469c;
        case 0x1e46b4u: goto label_1e46b4;
        default: break;
    }

    ctx->pc = 0x1e45c0u;

    // 0x1e45c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e45c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e45c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e45c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e45c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e45c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e45cc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e45ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e45d0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E45D0u;
    SET_GPR_U32(ctx, 31, 0x1E45D8u);
    ctx->pc = 0x1E45D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E45D0u;
    // 0x1e45d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E45D0u, 0x1E45D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45D8u;
label_1e45d8:
    // 0x1e45d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e45d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e45dc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E45DCu;
    {
        const bool branch_taken_0x1e45dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e45dc) {
            ctx->pc = 0x1E45ECu;
            goto label_1e45ec;
        }
    }
    ctx->pc = 0x1E45E4u;
    // 0x1e45e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e45e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e45e8: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x1e45e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
label_1e45ec:
    // 0x1e45ec: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E45ECu;
    {
        const bool branch_taken_0x1e45ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e45ec) {
            ctx->pc = 0x1E4680u;
            goto label_1e4680;
        }
    }
    ctx->pc = 0x1E45F4u;
    // 0x1e45f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e45f8: 0x2442ac80  addiu       $v0, $v0, -0x5380
    ctx->pc = 0x1e45f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945920));
    // 0x1e45fc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E45FCu;
    {
        const bool branch_taken_0x1e45fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e45fc) {
            ctx->pc = 0x1E4680u;
            goto label_1e4680;
        }
    }
    ctx->pc = 0x1E4604u;
    // 0x1e4604: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4608: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1e4608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e460c: 0xc440ac80  lwc1        $f0, -0x5380($v0)
    ctx->pc = 0x1e460cu;
    { uint32_t bits = FAST_READ32(0x50AC80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4610: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4610u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4614: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4614u;
    {
        const bool branch_taken_0x1e4614 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4614) {
            ctx->pc = 0x1E4638u;
            goto label_1e4638;
        }
    }
    ctx->pc = 0x1E461Cu;
label_1e461c:
    // 0x1e461c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e461cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4620: 0x7842ac80  lq          $v0, -0x5380($v0)
    ctx->pc = 0x1e4620u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x50AC80u));
    // 0x1e4624: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1e4624u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x1e4628: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x1e4628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x1e462c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1e462cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1e4630: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E4630u;
    {
        const bool branch_taken_0x1e4630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4630u;
        // 0x1e4634: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4630) {
            ctx->pc = 0x1E4680u;
            goto label_1e4680;
        }
    }
    ctx->pc = 0x1E4638u;
label_1e4638:
    // 0x1e4638: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e463c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1e463cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4640: 0xc440ac84  lwc1        $f0, -0x537C($v0)
    ctx->pc = 0x1e4640u;
    { uint32_t bits = FAST_READ32(0x50AC84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4644: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4644u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4648: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x1E4648u;
    {
        const bool branch_taken_0x1e4648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4648) {
            ctx->pc = 0x1E461Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e461c;
        }
    }
    ctx->pc = 0x1E4650u;
    // 0x1e4650: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4654: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x1e4654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4658: 0xc440ac88  lwc1        $f0, -0x5378($v0)
    ctx->pc = 0x1e4658u;
    { uint32_t bits = FAST_READ32(0x50AC88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e465c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e465cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4660: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E4660u;
    {
        const bool branch_taken_0x1e4660 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4660) {
            ctx->pc = 0x1E461Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e461c;
        }
    }
    ctx->pc = 0x1E4668u;
    // 0x1e4668: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e466c: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x1e466cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4670: 0xc440ac8c  lwc1        $f0, -0x5374($v0)
    ctx->pc = 0x1e4670u;
    { uint32_t bits = FAST_READ32(0x50AC8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4674: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4674u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4678: 0x4500ffe8  bc1f        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E4678u;
    {
        const bool branch_taken_0x1e4678 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4678) {
            ctx->pc = 0x1E461Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e461c;
        }
    }
    ctx->pc = 0x1E4680u;
label_1e4680:
    // 0x1e4680: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4680u;
    {
        const bool branch_taken_0x1e4680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4680) {
            ctx->pc = 0x1E468Cu;
            goto label_1e468c;
        }
    }
    ctx->pc = 0x1E4688u;
    // 0x1e4688: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1e4688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_1e468c:
    // 0x1e468c: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1E468Cu;
    SET_GPR_U32(ctx, 31, 0x1E4694u);
    ctx->pc = 0x1E4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E468Cu;
    // 0x1e4690: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1E468Cu, 0x1E4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4694u;
label_1e4694:
    // 0x1e4694: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1E4694u;
    SET_GPR_U32(ctx, 31, 0x1E469Cu);
    ctx->pc = 0x1E4698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4694u;
    // 0x1e4698: 0xa2020039  sb          $v0, 0x39($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1E4694u, 0x1E469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E469Cu;
label_1e469c:
    // 0x1e469c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1e469cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1e46a0: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1e46a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1e46a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1e46a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e46a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e46a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e46ac: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1E46ACu;
    SET_GPR_U32(ctx, 31, 0x1E46B4u);
    ctx->pc = 0x1E46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46ACu;
    // 0x1e46b0: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1E46ACu, 0x1E46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46B4u;
label_1e46b4:
    // 0x1e46b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e46b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e46b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e46b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e46bc: 0xa203003a  sb          $v1, 0x3A($s0)
    ctx->pc = 0x1e46bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e46c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e46c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e46c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e46c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e46c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E46C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E46C8u;
        // 0x1e46cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E46C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E46D0u;
}
