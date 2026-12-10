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

// Function: sub_002B9010
// Address: 0x2b9010 - 0x2b91a0
void sub_002B9010_0x2b9010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9010_0x2b9010");
#endif

    switch (ctx->pc) {
        case 0x2b9020u: goto label_2b9020;
        case 0x2b904cu: goto label_2b904c;
        case 0x2b9058u: goto label_2b9058;
        case 0x2b9070u: goto label_2b9070;
        case 0x2b9084u: goto label_2b9084;
        case 0x2b908cu: goto label_2b908c;
        case 0x2b90a0u: goto label_2b90a0;
        case 0x2b90b4u: goto label_2b90b4;
        case 0x2b90bcu: goto label_2b90bc;
        case 0x2b90c4u: goto label_2b90c4;
        case 0x2b90ccu: goto label_2b90cc;
        case 0x2b90e0u: goto label_2b90e0;
        case 0x2b90f4u: goto label_2b90f4;
        case 0x2b90fcu: goto label_2b90fc;
        case 0x2b9104u: goto label_2b9104;
        case 0x2b910cu: goto label_2b910c;
        case 0x2b9114u: goto label_2b9114;
        case 0x2b911cu: goto label_2b911c;
        case 0x2b9124u: goto label_2b9124;
        case 0x2b9138u: goto label_2b9138;
        case 0x2b914cu: goto label_2b914c;
        case 0x2b9154u: goto label_2b9154;
        case 0x2b9160u: goto label_2b9160;
        case 0x2b9178u: goto label_2b9178;
        default: break;
    }

    ctx->pc = 0x2b9010u;

    // 0x2b9010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9018: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9018u;
    SET_GPR_U32(ctx, 31, 0x2B9020u);
    ctx->pc = 0x2B901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9018u;
    // 0x2b901c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9018u, 0x2B9020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9020u;
label_2b9020:
    // 0x2b9020: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2b9020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2b9024: 0x2403f000  addiu       $v1, $zero, -0x1000
    ctx->pc = 0x2b9024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x2b9028: 0x24422a44  addiu       $v0, $v0, 0x2A44
    ctx->pc = 0x2b9028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10820));
    // 0x2b902c: 0x24440fff  addiu       $a0, $v0, 0xFFF
    ctx->pc = 0x2b902cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4095));
    // 0x2b9030: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x2b9030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x2b9034: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x2b9034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2b9038: 0x3442e670  ori         $v0, $v0, 0xE670
    ctx->pc = 0x2b9038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58992);
    // 0x2b903c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2b903cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b9040: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2b9040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2b9044: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B9044u;
    SET_GPR_U32(ctx, 31, 0x2B904Cu);
    ctx->pc = 0x2B9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9044u;
    // 0x2b9048: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B9044u, 0x2B904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B904Cu;
label_2b904c:
    // 0x2b904c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2b904cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b9050: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B9050u;
    SET_GPR_U32(ctx, 31, 0x2B9058u);
    ctx->pc = 0x2B9054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9050u;
    // 0x2b9054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B9050u, 0x2B9058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9058u;
label_2b9058:
    // 0x2b9058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b905c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B905Cu;
        // 0x2b9060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9064u;
    // 0x2b9064: 0x0  nop
    ctx->pc = 0x2b9064u;
    // NOP
    // 0x2b9068: 0x0  nop
    ctx->pc = 0x2b9068u;
    // NOP
    // 0x2b906c: 0x0  nop
    ctx->pc = 0x2b906cu;
    // NOP
label_2b9070:
    // 0x2b9070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9074: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2b9074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b9078: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b907c: 0xc053d34  jal         func_14F4D0
    ctx->pc = 0x2B907Cu;
    SET_GPR_U32(ctx, 31, 0x2B9084u);
    ctx->pc = 0x2B9080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B907Cu;
    // 0x2b9080: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4D0u, 0x2B907Cu, 0x2B9084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9084u;
label_2b9084:
    // 0x2b9084: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B9084u;
    SET_GPR_U32(ctx, 31, 0x2B908Cu);
    ctx->pc = 0x2B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9084u;
    // 0x2b9088: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B9084u, 0x2B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B908Cu;
label_2b908c:
    // 0x2b908c: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x2b908cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x2b9090: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2b9090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2b9094: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x2b9094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x2b9098: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B9098u;
    SET_GPR_U32(ctx, 31, 0x2B90A0u);
    ctx->pc = 0x2B909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9098u;
    // 0x2b909c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B9098u, 0x2B90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90A0u;
label_2b90a0:
    // 0x2b90a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b90a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b90a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b90a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b90a8: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x2b90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x2b90ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2B90ACu;
    SET_GPR_U32(ctx, 31, 0x2B90B4u);
    ctx->pc = 0x2B90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90ACu;
    // 0x2b90b0: 0x3446b000  ori         $a2, $v0, 0xB000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2B90ACu, 0x2B90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90B4u;
label_2b90b4:
    // 0x2b90b4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B90B4u;
    SET_GPR_U32(ctx, 31, 0x2B90BCu);
    ctx->pc = 0x2B90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90B4u;
    // 0x2b90b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B90B4u, 0x2B90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90BCu;
label_2b90bc:
    // 0x2b90bc: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B90BCu;
    SET_GPR_U32(ctx, 31, 0x2B90C4u);
    ctx->pc = 0x2B90C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90BCu;
    // 0x2b90c0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B90BCu, 0x2B90C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90C4u;
label_2b90c4:
    // 0x2b90c4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B90C4u;
    SET_GPR_U32(ctx, 31, 0x2B90CCu);
    ctx->pc = 0x2B90C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90C4u;
    // 0x2b90c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B90C4u, 0x2B90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90CCu;
label_2b90cc:
    // 0x2b90cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b90ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b90d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b90d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b90d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B90D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B90D4u;
        // 0x2b90d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B90D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B90DCu;
    // 0x2b90dc: 0x0  nop
    ctx->pc = 0x2b90dcu;
    // NOP
label_2b90e0:
    // 0x2b90e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b90e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b90e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2b90e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b90e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b90e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b90ec: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B90ECu;
    SET_GPR_U32(ctx, 31, 0x2B90F4u);
    ctx->pc = 0x2B90F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90ECu;
    // 0x2b90f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B90ECu, 0x2B90F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90F4u;
label_2b90f4:
    // 0x2b90f4: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B90F4u;
    SET_GPR_U32(ctx, 31, 0x2B90FCu);
    ctx->pc = 0x2B90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90F4u;
    // 0x2b90f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B90F4u, 0x2B90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B90FCu;
label_2b90fc:
    // 0x2b90fc: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B90FCu;
    SET_GPR_U32(ctx, 31, 0x2B9104u);
    ctx->pc = 0x2B9100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B90FCu;
    // 0x2b9100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B90FCu, 0x2B9104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9104u;
label_2b9104:
    // 0x2b9104: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B9104u;
    SET_GPR_U32(ctx, 31, 0x2B910Cu);
    ctx->pc = 0x2B9108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9104u;
    // 0x2b9108: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B9104u, 0x2B910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B910Cu;
label_2b910c:
    // 0x2b910c: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B910Cu;
    SET_GPR_U32(ctx, 31, 0x2B9114u);
    ctx->pc = 0x2B9110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B910Cu;
    // 0x2b9110: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B910Cu, 0x2B9114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9114u;
label_2b9114:
    // 0x2b9114: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B9114u;
    SET_GPR_U32(ctx, 31, 0x2B911Cu);
    ctx->pc = 0x2B9118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9114u;
    // 0x2b9118: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B9114u, 0x2B911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B911Cu;
label_2b911c:
    // 0x2b911c: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B911Cu;
    SET_GPR_U32(ctx, 31, 0x2B9124u);
    ctx->pc = 0x2B9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B911Cu;
    // 0x2b9120: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B911Cu, 0x2B9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9124u;
label_2b9124:
    // 0x2b9124: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x2b9124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x2b9128: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2b9128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2b912c: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x2b912cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x2b9130: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B9130u;
    SET_GPR_U32(ctx, 31, 0x2B9138u);
    ctx->pc = 0x2B9134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9130u;
    // 0x2b9134: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B9130u, 0x2B9138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9138u;
label_2b9138:
    // 0x2b9138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b9138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b913c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b913cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9140: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x2b9140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x2b9144: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2B9144u;
    SET_GPR_U32(ctx, 31, 0x2B914Cu);
    ctx->pc = 0x2B9148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9144u;
    // 0x2b9148: 0x3446b000  ori         $a2, $v0, 0xB000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2B9144u, 0x2B914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B914Cu;
label_2b914c:
    // 0x2b914c: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B914Cu;
    SET_GPR_U32(ctx, 31, 0x2B9154u);
    ctx->pc = 0x2B9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B914Cu;
    // 0x2b9150: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B914Cu, 0x2B9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9154u;
label_2b9154:
    // 0x2b9154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b9154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9158: 0xc0ae7a0  jal         func_2B9E80
    ctx->pc = 0x2B9158u;
    SET_GPR_U32(ctx, 31, 0x2B9160u);
    ctx->pc = 0x2B915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9158u;
    // 0x2b915c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9E80u, 0x2B9158u, 0x2B9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9160u;
label_2b9160:
    // 0x2b9160: 0x3c030068  lui         $v1, 0x68
    ctx->pc = 0x2b9160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)104 << 16));
    // 0x2b9164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b9164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9168: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x2b9168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x2b916c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2b916cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b9170: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B9170u;
    SET_GPR_U32(ctx, 31, 0x2B9178u);
    ctx->pc = 0x2B9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9170u;
    // 0x2b9174: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B9170u, 0x2B9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9178u;
label_2b9178:
    // 0x2b9178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b917c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b917cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9180: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9180u;
        // 0x2b9184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9188u;
    // 0x2b9188: 0x0  nop
    ctx->pc = 0x2b9188u;
    // NOP
    // 0x2b918c: 0x0  nop
    ctx->pc = 0x2b918cu;
    // NOP
    // 0x2b9190: 0x80ae720  j           func_2B9C80
    ctx->pc = 0x2B9190u;
    ctx->pc = 0x2B9194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9190u;
    // 0x2b9194: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    sub_002B9C80_0x2b9c80(rdram, ctx, runtime); return;
    ctx->pc = 0x2B9198u;
    // 0x2b9198: 0x0  nop
    ctx->pc = 0x2b9198u;
    // NOP
    // 0x2b919c: 0x0  nop
    ctx->pc = 0x2b919cu;
    // NOP
    ctx->pc = 0x2b91a0u;
}
