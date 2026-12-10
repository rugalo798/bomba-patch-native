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

// Function: sub_002C7670
// Address: 0x2c7670 - 0x2c7720
void sub_002C7670_0x2c7670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7670_0x2c7670");
#endif

    switch (ctx->pc) {
        case 0x2c768cu: goto label_2c768c;
        case 0x2c76a0u: goto label_2c76a0;
        case 0x2c76bcu: goto label_2c76bc;
        case 0x2c76ccu: goto label_2c76cc;
        case 0x2c76f4u: goto label_2c76f4;
        case 0x2c7700u: goto label_2c7700;
        default: break;
    }

    ctx->pc = 0x2c7670u;

    // 0x2c7670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c7674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c7674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7678: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c7678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c767c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2c767cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2c7680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c7680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c7684: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2C7684u;
    SET_GPR_U32(ctx, 31, 0x2C768Cu);
    ctx->pc = 0x2C7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7684u;
    // 0x2c7688: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2C7684u, 0x2C768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C768Cu;
label_2c768c:
    // 0x2c768c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7690: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C7690u;
    {
        const bool branch_taken_0x2c7690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7690u;
        // 0x2c7694: 0xaf82a074  sw          $v0, -0x5F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7690) {
            ctx->pc = 0x2C7704u;
            goto label_2c7704;
        }
    }
    ctx->pc = 0x2C7698u;
    // 0x2c7698: 0xc0b1dd0  jal         func_2C7740
    ctx->pc = 0x2C7698u;
    SET_GPR_U32(ctx, 31, 0x2C76A0u);
    ctx->pc = 0x2C769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7698u;
    // 0x2c769c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7740u, 0x2C7698u, 0x2C76A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76A0u;
label_2c76a0:
    // 0x2c76a0: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2c76a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2c76a4: 0x34439000  ori         $v1, $v0, 0x9000
    ctx->pc = 0x2c76a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x2c76a8: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x2c76a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x2c76ac: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2c76acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c76b0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2c76b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2c76b4: 0xc06c198  jal         func_1B0660
    ctx->pc = 0x2C76B4u;
    SET_GPR_U32(ctx, 31, 0x2C76BCu);
    ctx->pc = 0x2C76B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C76B4u;
    // 0x2c76b8: 0x8f90a074  lw          $s0, -0x5F8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0660u, 0x2C76B4u, 0x2C76BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76BCu;
label_2c76bc:
    // 0x2c76bc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2c76bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2c76c0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2c76c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c76c4: 0xc06c11c  jal         func_1B0470
    ctx->pc = 0x2C76C4u;
    SET_GPR_U32(ctx, 31, 0x2C76CCu);
    ctx->pc = 0x2C76C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C76C4u;
    // 0x2c76c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0470u, 0x2C76C4u, 0x2C76CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76CCu;
label_2c76cc:
    // 0x2c76cc: 0x8f90a074  lw          $s0, -0x5F8C($gp)
    ctx->pc = 0x2c76ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c76d0: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2c76d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2c76d4: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2c76d4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2c76d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c76d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76dc: 0x24a57720  addiu       $a1, $a1, 0x7720
    ctx->pc = 0x2c76dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30496));
    // 0x2c76e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c76e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c76e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c76e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76ec: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2C76ECu;
    SET_GPR_U32(ctx, 31, 0x2C76F4u);
    ctx->pc = 0x2C76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C76ECu;
    // 0x2c76f0: 0x2529ccb8  addiu       $t1, $t1, -0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2C76ECu, 0x2C76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76F4u;
label_2c76f4:
    // 0x2c76f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c76f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76f8: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x2C76F8u;
    SET_GPR_U32(ctx, 31, 0x2C7700u);
    ctx->pc = 0x2C76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C76F8u;
    // 0x2c76fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x2C76F8u, 0x2C7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7700u;
label_2c7700:
    // 0x2c7700: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x2c7700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_2c7704:
    // 0x2c7704: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c7704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c7708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c770c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c770cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7710: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7710u;
        // 0x2c7714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7718u;
    // 0x2c7718: 0x0  nop
    ctx->pc = 0x2c7718u;
    // NOP
    // 0x2c771c: 0x0  nop
    ctx->pc = 0x2c771cu;
    // NOP
    ctx->pc = 0x2c7720u;
}
