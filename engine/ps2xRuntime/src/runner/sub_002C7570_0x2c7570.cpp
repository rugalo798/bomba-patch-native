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

// Function: sub_002C7570
// Address: 0x2c7570 - 0x2c7670
void sub_002C7570_0x2c7570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7570_0x2c7570");
#endif

    switch (ctx->pc) {
        case 0x2c758cu: goto label_2c758c;
        case 0x2c7598u: goto label_2c7598;
        case 0x2c75a4u: goto label_2c75a4;
        case 0x2c75acu: goto label_2c75ac;
        case 0x2c75dcu: goto label_2c75dc;
        case 0x2c75f0u: goto label_2c75f0;
        case 0x2c760cu: goto label_2c760c;
        case 0x2c761cu: goto label_2c761c;
        case 0x2c7644u: goto label_2c7644;
        case 0x2c7650u: goto label_2c7650;
        default: break;
    }

    ctx->pc = 0x2c7570u;

    // 0x2c7570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c7578: 0x8f83a074  lw          $v1, -0x5F8C($gp)
    ctx->pc = 0x2c7578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c757c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C757Cu;
    {
        const bool branch_taken_0x2c757c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c757c) {
            ctx->pc = 0x2C75B0u;
            goto label_2c75b0;
        }
    }
    ctx->pc = 0x2C7584u;
    // 0x2c7584: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x2C7584u;
    SET_GPR_U32(ctx, 31, 0x2C758Cu);
    ctx->pc = 0x2C7588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7584u;
    // 0x2c7588: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x2C7584u, 0x2C758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C758Cu;
label_2c758c:
    // 0x2c758c: 0x8f82a074  lw          $v0, -0x5F8C($gp)
    ctx->pc = 0x2c758cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c7590: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2C7590u;
    SET_GPR_U32(ctx, 31, 0x2C7598u);
    ctx->pc = 0x2C7594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7590u;
    // 0x2c7594: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2C7590u, 0x2C7598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7598u;
label_2c7598:
    // 0x2c7598: 0x8f82a074  lw          $v0, -0x5F8C($gp)
    ctx->pc = 0x2c7598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c759c: 0xc06c180  jal         func_1B0600
    ctx->pc = 0x2C759Cu;
    SET_GPR_U32(ctx, 31, 0x2C75A4u);
    ctx->pc = 0x2C75A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C759Cu;
    // 0x2c75a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0600u, 0x2C759Cu, 0x2C75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75A4u;
label_2c75a4:
    // 0x2c75a4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2C75A4u;
    SET_GPR_U32(ctx, 31, 0x2C75ACu);
    ctx->pc = 0x2C75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C75A4u;
    // 0x2c75a8: 0x8f84a074  lw          $a0, -0x5F8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2C75A4u, 0x2C75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75ACu;
label_2c75ac:
    // 0x2c75ac: 0xaf80a074  sw          $zero, -0x5F8C($gp)
    ctx->pc = 0x2c75acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 0));
label_2c75b0:
    // 0x2c75b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c75b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c75b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C75B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C75B4u;
        // 0x2c75b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C75B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C75BCu;
    // 0x2c75bc: 0x0  nop
    ctx->pc = 0x2c75bcu;
    // NOP
    // 0x2c75c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c75c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c75c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c75c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c75c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c75c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c75cc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2c75ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2c75d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c75d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c75d4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2C75D4u;
    SET_GPR_U32(ctx, 31, 0x2C75DCu);
    ctx->pc = 0x2C75D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C75D4u;
    // 0x2c75d8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2C75D4u, 0x2C75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75DCu;
label_2c75dc:
    // 0x2c75dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c75dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c75e0: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C75E0u;
    {
        const bool branch_taken_0x2c75e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C75E0u;
        // 0x2c75e4: 0xaf82a074  sw          $v0, -0x5F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c75e0) {
            ctx->pc = 0x2C7654u;
            goto label_2c7654;
        }
    }
    ctx->pc = 0x2C75E8u;
    // 0x2c75e8: 0xc0b1dd0  jal         func_2C7740
    ctx->pc = 0x2C75E8u;
    SET_GPR_U32(ctx, 31, 0x2C75F0u);
    ctx->pc = 0x2C75ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C75E8u;
    // 0x2c75ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7740u, 0x2C75E8u, 0x2C75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75F0u;
label_2c75f0:
    // 0x2c75f0: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2c75f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2c75f4: 0x34439000  ori         $v1, $v0, 0x9000
    ctx->pc = 0x2c75f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x2c75f8: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x2c75f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x2c75fc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2c75fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c7600: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2c7600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2c7604: 0xc06c198  jal         func_1B0660
    ctx->pc = 0x2C7604u;
    SET_GPR_U32(ctx, 31, 0x2C760Cu);
    ctx->pc = 0x2C7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7604u;
    // 0x2c7608: 0x8f90a074  lw          $s0, -0x5F8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0660u, 0x2C7604u, 0x2C760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C760Cu;
label_2c760c:
    // 0x2c760c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2c760cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2c7610: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2c7610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c7614: 0xc06c11c  jal         func_1B0470
    ctx->pc = 0x2C7614u;
    SET_GPR_U32(ctx, 31, 0x2C761Cu);
    ctx->pc = 0x2C7618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7614u;
    // 0x2c7618: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0470u, 0x2C7614u, 0x2C761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C761Cu;
label_2c761c:
    // 0x2c761c: 0x8f90a074  lw          $s0, -0x5F8C($gp)
    ctx->pc = 0x2c761cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c7620: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2c7620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2c7624: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2c7624u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2c7628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c7628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c762c: 0x24a57720  addiu       $a1, $a1, 0x7720
    ctx->pc = 0x2c762cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30496));
    // 0x2c7630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c7630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7634: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c7634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7638: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c7638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c763c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2C763Cu;
    SET_GPR_U32(ctx, 31, 0x2C7644u);
    ctx->pc = 0x2C7640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C763Cu;
    // 0x2c7640: 0x2529ccb8  addiu       $t1, $t1, -0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2C763Cu, 0x2C7644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7644u;
label_2c7644:
    // 0x2c7644: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c7644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7648: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x2C7648u;
    SET_GPR_U32(ctx, 31, 0x2C7650u);
    ctx->pc = 0x2C764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7648u;
    // 0x2c764c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x2C7648u, 0x2C7650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7650u;
label_2c7650:
    // 0x2c7650: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x2c7650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_2c7654:
    // 0x2c7654: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c7654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7658: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c7658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c765c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c765cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7660: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7660u;
        // 0x2c7664: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7668u;
    // 0x2c7668: 0x0  nop
    ctx->pc = 0x2c7668u;
    // NOP
    // 0x2c766c: 0x0  nop
    ctx->pc = 0x2c766cu;
    // NOP
    ctx->pc = 0x2c7670u;
}
