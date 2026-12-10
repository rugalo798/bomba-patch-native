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

// Function: sub_00310570
// Address: 0x310570 - 0x310650
void sub_00310570_0x310570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310570_0x310570");
#endif

    switch (ctx->pc) {
        case 0x310594u: goto label_310594;
        case 0x3105acu: goto label_3105ac;
        case 0x3105bcu: goto label_3105bc;
        case 0x3105c4u: goto label_3105c4;
        case 0x3105dcu: goto label_3105dc;
        case 0x3105ecu: goto label_3105ec;
        case 0x31060cu: goto label_31060c;
        case 0x310618u: goto label_310618;
        default: break;
    }

    ctx->pc = 0x310570u;

    // 0x310570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x310570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x310574: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x310574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x310578: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x310578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31057c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x310580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310584: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x310584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310588: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x310588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31058c: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x31058Cu;
    SET_GPR_U32(ctx, 31, 0x310594u);
    ctx->pc = 0x310590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31058Cu;
    // 0x310590: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x31058Cu, 0x310594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310594u;
label_310594:
    // 0x310594: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x310594u;
    {
        const bool branch_taken_0x310594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310594) {
            ctx->pc = 0x310598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310594u;
            // 0x310598: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3105ACu;
            goto label_3105ac;
        }
    }
    ctx->pc = 0x31059Cu;
    // 0x31059c: 0xae400078  sw          $zero, 0x78($s2)
    ctx->pc = 0x31059cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
    // 0x3105a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3105a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3105a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3105A4u;
    {
        const bool branch_taken_0x3105a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3105A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105A4u;
        // 0x3105a8: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3105a4) {
            ctx->pc = 0x310628u;
            goto label_310628;
        }
    }
    ctx->pc = 0x3105ACu;
label_3105ac:
    // 0x3105ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3105acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3105b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3105b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3105b4: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x3105B4u;
    SET_GPR_U32(ctx, 31, 0x3105BCu);
    ctx->pc = 0x3105B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3105B4u;
    // 0x3105b8: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x3105B4u, 0x3105BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3105BCu;
label_3105bc:
    // 0x3105bc: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3105BCu;
    SET_GPR_U32(ctx, 31, 0x3105C4u);
    ctx->pc = 0x3105C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3105BCu;
    // 0x3105c0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3105BCu, 0x3105C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3105C4u;
label_3105c4:
    // 0x3105c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3105c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3105c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3105c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3105cc: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3105CCu;
    {
        const bool branch_taken_0x3105cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3105cc) {
            ctx->pc = 0x3105D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3105CCu;
            // 0x3105d0: 0x8e530044  lw          $s3, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3105DCu;
            goto label_3105dc;
        }
    }
    ctx->pc = 0x3105D4u;
    // 0x3105d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3105D4u;
    {
        const bool branch_taken_0x3105d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3105D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3105D4u;
        // 0x3105d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3105d4) {
            ctx->pc = 0x310628u;
            goto label_310628;
        }
    }
    ctx->pc = 0x3105DCu;
label_3105dc:
    // 0x3105dc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x3105dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x3105e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3105e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3105e4: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3105E4u;
    SET_GPR_U32(ctx, 31, 0x3105ECu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3105E4u, 0x3105ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3105ECu;
label_3105ec:
    // 0x3105ec: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x3105ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3105f0: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3105F0u;
    {
        const bool branch_taken_0x3105f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3105f0) {
            ctx->pc = 0x3105F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3105F0u;
            // 0x3105f4: 0xae400078  sw          $zero, 0x78($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31060Cu;
            goto label_31060c;
        }
    }
    ctx->pc = 0x3105F8u;
    // 0x3105f8: 0x92220060  lbu         $v0, 0x60($s1)
    ctx->pc = 0x3105f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x3105fc: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3105FCu;
    {
        const bool branch_taken_0x3105fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x3105fc) {
            ctx->pc = 0x310618u;
            goto label_310618;
        }
    }
    ctx->pc = 0x310604u;
    // 0x310604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x310604u;
    {
        const bool branch_taken_0x310604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310604u;
        // 0x310608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310604) {
            ctx->pc = 0x310628u;
            goto label_310628;
        }
    }
    ctx->pc = 0x31060Cu;
label_31060c:
    // 0x31060c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31060cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310610: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x310610u;
    {
        const bool branch_taken_0x310610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310610u;
        // 0x310614: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310610) {
            ctx->pc = 0x310628u;
            goto label_310628;
        }
    }
    ctx->pc = 0x310618u;
label_310618:
    // 0x310618: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x31061c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310620: 0x246304c0  addiu       $v1, $v1, 0x4C0
    ctx->pc = 0x310620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1216));
    // 0x310624: 0xae430074  sw          $v1, 0x74($s2)
    ctx->pc = 0x310624u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 3));
label_310628:
    // 0x310628: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x310628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31062c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31062cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31063c: 0x3e00008  jr          $ra
    ctx->pc = 0x31063Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31063Cu;
        // 0x310640: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31063Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310644u;
    // 0x310644: 0x0  nop
    ctx->pc = 0x310644u;
    // NOP
    // 0x310648: 0x0  nop
    ctx->pc = 0x310648u;
    // NOP
    // 0x31064c: 0x0  nop
    ctx->pc = 0x31064cu;
    // NOP
    ctx->pc = 0x310650u;
}
