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

// Function: sub_002C2EF0
// Address: 0x2c2ef0 - 0x2c32c0
void sub_002C2EF0_0x2c2ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2EF0_0x2c2ef0");
#endif

    switch (ctx->pc) {
        case 0x2c2f38u: goto label_2c2f38;
        case 0x2c2f40u: goto label_2c2f40;
        case 0x2c2f48u: goto label_2c2f48;
        case 0x2c2f50u: goto label_2c2f50;
        case 0x2c2f58u: goto label_2c2f58;
        case 0x2c2f60u: goto label_2c2f60;
        case 0x2c2f68u: goto label_2c2f68;
        case 0x2c2f70u: goto label_2c2f70;
        case 0x2c2f78u: goto label_2c2f78;
        case 0x2c2f84u: goto label_2c2f84;
        case 0x2c2f8cu: goto label_2c2f8c;
        case 0x2c2fa0u: goto label_2c2fa0;
        case 0x2c2fa8u: goto label_2c2fa8;
        case 0x2c2fbcu: goto label_2c2fbc;
        case 0x2c2fc4u: goto label_2c2fc4;
        case 0x2c2fccu: goto label_2c2fcc;
        case 0x2c2fd4u: goto label_2c2fd4;
        case 0x2c2fdcu: goto label_2c2fdc;
        case 0x2c2fe8u: goto label_2c2fe8;
        case 0x2c2ff0u: goto label_2c2ff0;
        case 0x2c3000u: goto label_2c3000;
        case 0x2c3078u: goto label_2c3078;
        case 0x2c3080u: goto label_2c3080;
        case 0x2c3090u: goto label_2c3090;
        case 0x2c3098u: goto label_2c3098;
        case 0x2c30a0u: goto label_2c30a0;
        case 0x2c30acu: goto label_2c30ac;
        case 0x2c30b4u: goto label_2c30b4;
        case 0x2c30bcu: goto label_2c30bc;
        case 0x2c30c4u: goto label_2c30c4;
        case 0x2c30ccu: goto label_2c30cc;
        case 0x2c30d4u: goto label_2c30d4;
        case 0x2c30dcu: goto label_2c30dc;
        case 0x2c30fcu: goto label_2c30fc;
        case 0x2c3108u: goto label_2c3108;
        case 0x2c3110u: goto label_2c3110;
        case 0x2c3130u: goto label_2c3130;
        case 0x2c3138u: goto label_2c3138;
        case 0x2c3140u: goto label_2c3140;
        case 0x2c3148u: goto label_2c3148;
        case 0x2c3150u: goto label_2c3150;
        case 0x2c3160u: goto label_2c3160;
        case 0x2c316cu: goto label_2c316c;
        case 0x2c3174u: goto label_2c3174;
        case 0x2c317cu: goto label_2c317c;
        case 0x2c3184u: goto label_2c3184;
        case 0x2c3194u: goto label_2c3194;
        case 0x2c319cu: goto label_2c319c;
        case 0x2c31a8u: goto label_2c31a8;
        case 0x2c31b0u: goto label_2c31b0;
        case 0x2c31c4u: goto label_2c31c4;
        case 0x2c31ccu: goto label_2c31cc;
        case 0x2c31d8u: goto label_2c31d8;
        case 0x2c31e0u: goto label_2c31e0;
        case 0x2c31e8u: goto label_2c31e8;
        case 0x2c31f0u: goto label_2c31f0;
        case 0x2c31f8u: goto label_2c31f8;
        case 0x2c3240u: goto label_2c3240;
        case 0x2c324cu: goto label_2c324c;
        case 0x2c3254u: goto label_2c3254;
        case 0x2c325cu: goto label_2c325c;
        case 0x2c3264u: goto label_2c3264;
        case 0x2c3270u: goto label_2c3270;
        case 0x2c3280u: goto label_2c3280;
        case 0x2c328cu: goto label_2c328c;
        case 0x2c3294u: goto label_2c3294;
        case 0x2c329cu: goto label_2c329c;
        case 0x2c32a4u: goto label_2c32a4;
        case 0x2c32acu: goto label_2c32ac;
        case 0x2c32b8u: goto label_2c32b8;
        default: break;
    }

    ctx->pc = 0x2c2ef0u;

    // 0x2c2ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c2ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c2ef4: 0x8f84a04c  lw          $a0, -0x5FB4($gp)
    ctx->pc = 0x2c2ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942796)));
    // 0x2c2ef8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c2ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2efc: 0x1085003a  beq         $a0, $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C2EFCu;
    {
        const bool branch_taken_0x2c2efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2C2F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2EFCu;
        // 0x2c2f00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2efc) {
            ctx->pc = 0x2C2FE8u;
            goto label_2c2fe8;
        }
    }
    ctx->pc = 0x2C2F04u;
    // 0x2c2f04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c2f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c2f08: 0x5083002c  beql        $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C2F08u;
    {
        const bool branch_taken_0x2c2f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2f08) {
            ctx->pc = 0x2C2F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2F08u;
            // 0x2c2f0c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2FBCu;
            goto label_2c2fbc;
        }
    }
    ctx->pc = 0x2C2F10u;
    // 0x2c2f10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c2f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c2f14: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C2F14u;
    {
        const bool branch_taken_0x2c2f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2f14) {
            ctx->pc = 0x2C2FA0u;
            goto label_2c2fa0;
        }
    }
    ctx->pc = 0x2C2F1Cu;
    // 0x2c2f1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2f20: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C2F20u;
    {
        const bool branch_taken_0x2c2f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2f20) {
            ctx->pc = 0x2C2F84u;
            goto label_2c2f84;
        }
    }
    ctx->pc = 0x2C2F28u;
    // 0x2c2f28: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2F28u;
    {
        const bool branch_taken_0x2c2f28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2f28) {
            ctx->pc = 0x2C2F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2F28u;
            // 0x2c2f2c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2F38u;
            goto label_2c2f38;
        }
    }
    ctx->pc = 0x2C2F30u;
    // 0x2c2f30: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2C2F30u;
    {
        const bool branch_taken_0x2c2f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2F30u;
        // 0x2c2f34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2f30) {
            ctx->pc = 0x2C2FF8u;
            goto label_2c2ff8;
        }
    }
    ctx->pc = 0x2C2F38u;
label_2c2f38:
    // 0x2c2f38: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2F38u;
    SET_GPR_U32(ctx, 31, 0x2C2F40u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2F38u, 0x2C2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F40u;
label_2c2f40:
    // 0x2c2f40: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2F40u;
    SET_GPR_U32(ctx, 31, 0x2C2F48u);
    ctx->pc = 0x2C2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F40u;
    // 0x2c2f44: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2F40u, 0x2C2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F48u;
label_2c2f48:
    // 0x2c2f48: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2F48u;
    SET_GPR_U32(ctx, 31, 0x2C2F50u);
    ctx->pc = 0x2C2F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F48u;
    // 0x2c2f4c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2F48u, 0x2C2F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F50u;
label_2c2f50:
    // 0x2c2f50: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2F50u;
    SET_GPR_U32(ctx, 31, 0x2C2F58u);
    ctx->pc = 0x2C2F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F50u;
    // 0x2c2f54: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2F50u, 0x2C2F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F58u;
label_2c2f58:
    // 0x2c2f58: 0xc0ae3e4  jal         func_2B8F90
    ctx->pc = 0x2C2F58u;
    SET_GPR_U32(ctx, 31, 0x2C2F60u);
    ctx->pc = 0x2B8F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8F90u, 0x2C2F58u, 0x2C2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F60u;
label_2c2f60:
    // 0x2c2f60: 0xc0ae31c  jal         func_2B8C70
    ctx->pc = 0x2C2F60u;
    SET_GPR_U32(ctx, 31, 0x2C2F68u);
    ctx->pc = 0x2B8C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8C70u, 0x2C2F60u, 0x2C2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F68u;
label_2c2f68:
    // 0x2c2f68: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2C2F68u;
    SET_GPR_U32(ctx, 31, 0x2C2F70u);
    ctx->pc = 0x2C2F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F68u;
    // 0x2c2f6c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2C2F68u, 0x2C2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F70u;
label_2c2f70:
    // 0x2c2f70: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2C2F70u;
    SET_GPR_U32(ctx, 31, 0x2C2F78u);
    ctx->pc = 0x2C2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2F70u;
    // 0x2c2f74: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2C2F70u, 0x2C2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F78u;
label_2c2f78:
    // 0x2c2f78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2f7c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2C2F7Cu;
    {
        const bool branch_taken_0x2c2f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2F7Cu;
        // 0x2c2f80: 0xaf83a04c  sw          $v1, -0x5FB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2f7c) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2F84u;
label_2c2f84:
    // 0x2c2f84: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C2F84u;
    SET_GPR_U32(ctx, 31, 0x2C2F8Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C2F84u, 0x2C2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2F8Cu;
label_2c2f8c:
    // 0x2c2f8c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C2F8Cu;
    {
        const bool branch_taken_0x2c2f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2f8c) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2F94u;
    // 0x2c2f94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c2f98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2C2F98u;
    {
        const bool branch_taken_0x2c2f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2F98u;
        // 0x2c2f9c: 0xaf83a04c  sw          $v1, -0x5FB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2f98) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2FA0u;
label_2c2fa0:
    // 0x2c2fa0: 0xc2f0c34  jal         func_BC30D0
    ctx->pc = 0x2C2FA0u;
    SET_GPR_U32(ctx, 31, 0x2C2FA8u);
    ctx->pc = 0xBC30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC30D0u, 0x2C2FA0u, 0x2C2FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FA8u;
label_2c2fa8:
    // 0x2c2fa8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C2FA8u;
    {
        const bool branch_taken_0x2c2fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2fa8) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2FB0u;
    // 0x2c2fb0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c2fb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C2FB4u;
    {
        const bool branch_taken_0x2c2fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2FB4u;
        // 0x2c2fb8: 0xaf83a04c  sw          $v1, -0x5FB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2fb4) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2FBCu;
label_2c2fbc:
    // 0x2c2fbc: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2FBCu;
    SET_GPR_U32(ctx, 31, 0x2C2FC4u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2FBCu, 0x2C2FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FC4u;
label_2c2fc4:
    // 0x2c2fc4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2C2FC4u;
    SET_GPR_U32(ctx, 31, 0x2C2FCCu);
    ctx->pc = 0x2C2FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2FC4u;
    // 0x2c2fc8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2C2FC4u, 0x2C2FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FCCu;
label_2c2fcc:
    // 0x2c2fcc: 0xc0ae310  jal         func_2B8C40
    ctx->pc = 0x2C2FCCu;
    SET_GPR_U32(ctx, 31, 0x2C2FD4u);
    ctx->pc = 0x2B8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8C40u, 0x2C2FCCu, 0x2C2FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FD4u;
label_2c2fd4:
    // 0x2c2fd4: 0xc0ae3cc  jal         func_2B8F30
    ctx->pc = 0x2C2FD4u;
    SET_GPR_U32(ctx, 31, 0x2C2FDCu);
    ctx->pc = 0x2B8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8F30u, 0x2C2FD4u, 0x2C2FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FDCu;
label_2c2fdc:
    // 0x2c2fdc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c2fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2fe0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C2FE0u;
    {
        const bool branch_taken_0x2c2fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2FE0u;
        // 0x2c2fe4: 0xaf83a04c  sw          $v1, -0x5FB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2fe0) {
            ctx->pc = 0x2C2FF4u;
            goto label_2c2ff4;
        }
    }
    ctx->pc = 0x2C2FE8u;
label_2c2fe8:
    // 0x2c2fe8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x2C2FE8u;
    SET_GPR_U32(ctx, 31, 0x2C2FF0u);
    ctx->pc = 0x2C2FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2FE8u;
    // 0x2c2fec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x2C2FE8u, 0x2C2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2FF0u;
label_2c2ff0:
    // 0x2c2ff0: 0xaf80a04c  sw          $zero, -0x5FB4($gp)
    ctx->pc = 0x2c2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942796), GPR_U32(ctx, 0));
label_2c2ff4:
    // 0x2c2ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c2ff8:
    // 0x2c2ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2FF8u;
        // 0x2c2ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3000u;
label_2c3000:
    // 0x2c3000: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c3000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c3004: 0x8f83a054  lw          $v1, -0x5FAC($gp)
    ctx->pc = 0x2c3004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x2c3008: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2c3008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2c300c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c300cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3010: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2c3010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2c3014: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2c3014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2c3018: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2c3018u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c301c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2c301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2c3020: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2c3020u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3024: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c3024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c3028: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2c3028u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c302c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c3030: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2c3030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3034: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c3034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c3038: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2c3038u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c303c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c3040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2c3040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3044: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3048: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2c3048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c304c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c3050: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x2c3050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3054: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C3054u;
    {
        const bool branch_taken_0x2c3054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3054u;
        // 0x2c3058: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3054) {
            ctx->pc = 0x2C3108u;
            goto label_2c3108;
        }
    }
    ctx->pc = 0x2C305Cu;
    // 0x2c305c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3060: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C3060u;
    {
        const bool branch_taken_0x2c3060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3060) {
            ctx->pc = 0x2C3090u;
            goto label_2c3090;
        }
    }
    ctx->pc = 0x2C3068u;
    // 0x2c3068: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3068u;
    {
        const bool branch_taken_0x2c3068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3068) {
            ctx->pc = 0x2C306Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3068u;
            // 0x2c306c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3078u;
            goto label_2c3078;
        }
    }
    ctx->pc = 0x2C3070u;
    // 0x2c3070: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2C3070u;
    {
        const bool branch_taken_0x2c3070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3070u;
        // 0x2c3074: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3070) {
            ctx->pc = 0x2C31A0u;
            goto label_2c31a0;
        }
    }
    ctx->pc = 0x2C3078u;
label_2c3078:
    // 0x2c3078: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x2C3078u;
    SET_GPR_U32(ctx, 31, 0x2C3080u);
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x2C3078u, 0x2C3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3080u;
label_2c3080:
    // 0x2c3080: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2C3080u;
    {
        const bool branch_taken_0x2c3080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3080) {
            ctx->pc = 0x2C31A8u;
            goto label_2c31a8;
        }
    }
    ctx->pc = 0x2C3088u;
    // 0x2c3088: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2C3088u;
    {
        const bool branch_taken_0x2c3088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3088u;
        // 0x2c308c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3088) {
            ctx->pc = 0x2C31F8u;
            goto label_2c31f8;
        }
    }
    ctx->pc = 0x2C3090u;
label_2c3090:
    // 0x2c3090: 0xc34775c  jal         func_D1DD70
    ctx->pc = 0x2C3090u;
    SET_GPR_U32(ctx, 31, 0x2C3098u);
    ctx->pc = 0xD1DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1DD70u, 0x2C3090u, 0x2C3098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3098u;
label_2c3098:
    // 0x2c3098: 0xc0d1778  jal         func_345DE0
    ctx->pc = 0x2C3098u;
    SET_GPR_U32(ctx, 31, 0x2C30A0u);
    ctx->pc = 0x345DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DE0u, 0x2C3098u, 0x2C30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30A0u;
label_2c30a0:
    // 0x2c30a0: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2C30A0u;
    {
        const bool branch_taken_0x2c30a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c30a0) {
            ctx->pc = 0x2C31C4u;
            goto label_2c31c4;
        }
    }
    ctx->pc = 0x2C30A8u;
    // 0x2c30a8: 0xaf80a050  sw          $zero, -0x5FB0($gp)
    ctx->pc = 0x2c30a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
label_2c30ac:
    // 0x2c30ac: 0xc0d1350  jal         func_344D40
    ctx->pc = 0x2C30ACu;
    SET_GPR_U32(ctx, 31, 0x2C30B4u);
    ctx->pc = 0x344D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344D40u, 0x2C30ACu, 0x2C30B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30B4u;
label_2c30b4:
    // 0x2c30b4: 0xc0d1534  jal         func_3454D0
    ctx->pc = 0x2C30B4u;
    SET_GPR_U32(ctx, 31, 0x2C30BCu);
    ctx->pc = 0x2C30B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C30B4u;
    // 0x2c30b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3454D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454D0u, 0x2C30B4u, 0x2C30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30BCu;
label_2c30bc:
    // 0x2c30bc: 0xc34758c  jal         func_D1D630
    ctx->pc = 0x2C30BCu;
    SET_GPR_U32(ctx, 31, 0x2C30C4u);
    ctx->pc = 0x2C30C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C30BCu;
    // 0x2c30c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xD1D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1D630u, 0x2C30BCu, 0x2C30C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30C4u;
label_2c30c4:
    // 0x2c30c4: 0xc347c84  jal         func_D1F210
    ctx->pc = 0x2C30C4u;
    SET_GPR_U32(ctx, 31, 0x2C30CCu);
    ctx->pc = 0xD1F210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1F210u, 0x2C30C4u, 0x2C30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30CCu;
label_2c30cc:
    // 0x2c30cc: 0xc3475f4  jal         func_D1D7D0
    ctx->pc = 0x2C30CCu;
    SET_GPR_U32(ctx, 31, 0x2C30D4u);
    ctx->pc = 0x2C30D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C30CCu;
    // 0x2c30d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xD1D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1D7D0u, 0x2C30CCu, 0x2C30D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30D4u;
label_2c30d4:
    // 0x2c30d4: 0xc347634  jal         func_D1D8D0
    ctx->pc = 0x2C30D4u;
    SET_GPR_U32(ctx, 31, 0x2C30DCu);
    ctx->pc = 0x2C30D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C30D4u;
    // 0x2c30d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xD1D8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1D8D0u, 0x2C30D4u, 0x2C30DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30DCu;
label_2c30dc:
    // 0x2c30dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c30dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c30e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2c30e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30e8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2c30e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30ec: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x2c30ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c30f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c30f4: 0xc3472ec  jal         func_D1CBB0
    ctx->pc = 0x2C30F4u;
    SET_GPR_U32(ctx, 31, 0x2C30FCu);
    ctx->pc = 0x2C30F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C30F4u;
    // 0x2c30f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xD1CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1CBB0u, 0x2C30F4u, 0x2C30FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30FCu;
label_2c30fc:
    // 0x2c30fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3100: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2C3100u;
    {
        const bool branch_taken_0x2c3100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3100u;
        // 0x2c3104: 0xaf82a054  sw          $v0, -0x5FAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3100) {
            ctx->pc = 0x2C319Cu;
            goto label_2c319c;
        }
    }
    ctx->pc = 0x2C3108u;
label_2c3108:
    // 0x2c3108: 0xc3472a8  jal         func_D1CAA0
    ctx->pc = 0x2C3108u;
    SET_GPR_U32(ctx, 31, 0x2C3110u);
    ctx->pc = 0xD1CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1CAA0u, 0x2C3108u, 0x2C3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3110u;
label_2c3110:
    // 0x2c3110: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c3110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3114: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C3114u;
    {
        const bool branch_taken_0x2c3114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3114) {
            ctx->pc = 0x2C316Cu;
            goto label_2c316c;
        }
    }
    ctx->pc = 0x2C311Cu;
    // 0x2c311c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3120: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3120u;
    {
        const bool branch_taken_0x2c3120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3120) {
            ctx->pc = 0x2C3124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3120u;
            // 0x2c3124: 0x26450001  addiu       $a1, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3130u;
            goto label_2c3130;
        }
    }
    ctx->pc = 0x2C3128u;
    // 0x2c3128: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C3128u;
    {
        const bool branch_taken_0x2c3128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3128) {
            ctx->pc = 0x2C319Cu;
            goto label_2c319c;
        }
    }
    ctx->pc = 0x2C3130u;
label_2c3130:
    // 0x2c3130: 0xc3471f8  jal         func_D1C7E0
    ctx->pc = 0x2C3130u;
    SET_GPR_U32(ctx, 31, 0x2C3138u);
    ctx->pc = 0x2C3134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3130u;
    // 0x2c3134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xD1C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1C7E0u, 0x2C3130u, 0x2C3138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3138u;
label_2c3138:
    // 0x2c3138: 0xc347190  jal         func_D1C640
    ctx->pc = 0x2C3138u;
    SET_GPR_U32(ctx, 31, 0x2C3140u);
    ctx->pc = 0xD1C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1C640u, 0x2C3138u, 0x2C3140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3140u;
label_2c3140:
    // 0x2c3140: 0xc34717c  jal         func_D1C5F0
    ctx->pc = 0x2C3140u;
    SET_GPR_U32(ctx, 31, 0x2C3148u);
    ctx->pc = 0xD1C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1C5F0u, 0x2C3140u, 0x2C3148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3148u;
label_2c3148:
    // 0x2c3148: 0xc0d1320  jal         func_344C80
    ctx->pc = 0x2C3148u;
    SET_GPR_U32(ctx, 31, 0x2C3150u);
    ctx->pc = 0x344C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344C80u, 0x2C3148u, 0x2C3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3150u;
label_2c3150:
    // 0x2c3150: 0x8f82a050  lw          $v0, -0x5FB0($gp)
    ctx->pc = 0x2c3150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
    // 0x2c3154: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C3154u;
    {
        const bool branch_taken_0x2c3154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3154) {
            ctx->pc = 0x2C31D8u;
            goto label_2c31d8;
        }
    }
    ctx->pc = 0x2C315Cu;
    // 0x2c315c: 0xaf80a050  sw          $zero, -0x5FB0($gp)
    ctx->pc = 0x2c315cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
label_2c3160:
    // 0x2c3160: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c3160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3164: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C3164u;
    {
        const bool branch_taken_0x2c3164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3164u;
        // 0x2c3168: 0xaf80a054  sw          $zero, -0x5FAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3164) {
            ctx->pc = 0x2C319Cu;
            goto label_2c319c;
        }
    }
    ctx->pc = 0x2C316Cu;
label_2c316c:
    // 0x2c316c: 0xc347190  jal         func_D1C640
    ctx->pc = 0x2C316Cu;
    SET_GPR_U32(ctx, 31, 0x2C3174u);
    ctx->pc = 0xD1C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1C640u, 0x2C316Cu, 0x2C3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3174u;
label_2c3174:
    // 0x2c3174: 0xc34717c  jal         func_D1C5F0
    ctx->pc = 0x2C3174u;
    SET_GPR_U32(ctx, 31, 0x2C317Cu);
    ctx->pc = 0xD1C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1C5F0u, 0x2C3174u, 0x2C317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C317Cu;
label_2c317c:
    // 0x2c317c: 0xc0d1320  jal         func_344C80
    ctx->pc = 0x2C317Cu;
    SET_GPR_U32(ctx, 31, 0x2C3184u);
    ctx->pc = 0x344C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344C80u, 0x2C317Cu, 0x2C3184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3184u;
label_2c3184:
    // 0x2c3184: 0x8f82a050  lw          $v0, -0x5FB0($gp)
    ctx->pc = 0x2c3184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
    // 0x2c3188: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C3188u;
    {
        const bool branch_taken_0x2c3188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3188) {
            ctx->pc = 0x2C31E8u;
            goto label_2c31e8;
        }
    }
    ctx->pc = 0x2C3190u;
    // 0x2c3190: 0xaf80a050  sw          $zero, -0x5FB0($gp)
    ctx->pc = 0x2c3190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
label_2c3194:
    // 0x2c3194: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2c3194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3198: 0xaf80a054  sw          $zero, -0x5FAC($gp)
    ctx->pc = 0x2c3198u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 0));
label_2c319c:
    // 0x2c319c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c319cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c31a0:
    // 0x2c31a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2C31A0u;
    {
        const bool branch_taken_0x2c31a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C31A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C31A0u;
        // 0x2c31a4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c31a0) {
            ctx->pc = 0x2C31FCu;
            goto label_2c31fc;
        }
    }
    ctx->pc = 0x2C31A8u;
label_2c31a8:
    // 0x2c31a8: 0xc347c60  jal         func_D1F180
    ctx->pc = 0x2C31A8u;
    SET_GPR_U32(ctx, 31, 0x2C31B0u);
    ctx->pc = 0xD1F180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD1F180u, 0x2C31A8u, 0x2C31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31B0u;
label_2c31b0:
    // 0x2c31b0: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C31B0u;
    {
        const bool branch_taken_0x2c31b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c31b0) {
            ctx->pc = 0x2C319Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c319c;
        }
    }
    ctx->pc = 0x2C31B8u;
    // 0x2c31b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c31bc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C31BCu;
    {
        const bool branch_taken_0x2c31bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C31BCu;
        // 0x2c31c0: 0xaf82a054  sw          $v0, -0x5FAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c31bc) {
            ctx->pc = 0x2C319Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c319c;
        }
    }
    ctx->pc = 0x2C31C4u;
label_2c31c4:
    // 0x2c31c4: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x2C31C4u;
    SET_GPR_U32(ctx, 31, 0x2C31CCu);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x2C31C4u, 0x2C31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31CCu;
label_2c31cc:
    // 0x2c31cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c31d0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2C31D0u;
    {
        const bool branch_taken_0x2c31d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C31D0u;
        // 0x2c31d4: 0xaf82a050  sw          $v0, -0x5FB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c31d0) {
            ctx->pc = 0x2C30ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c30ac;
        }
    }
    ctx->pc = 0x2C31D8u;
label_2c31d8:
    // 0x2c31d8: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x2C31D8u;
    SET_GPR_U32(ctx, 31, 0x2C31E0u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x2C31D8u, 0x2C31E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31E0u;
label_2c31e0:
    // 0x2c31e0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2C31E0u;
    {
        const bool branch_taken_0x2c31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C31E0u;
        // 0x2c31e4: 0xaf80a050  sw          $zero, -0x5FB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c31e0) {
            ctx->pc = 0x2C3160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3160;
        }
    }
    ctx->pc = 0x2C31E8u;
label_2c31e8:
    // 0x2c31e8: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x2C31E8u;
    SET_GPR_U32(ctx, 31, 0x2C31F0u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x2C31E8u, 0x2C31F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31F0u;
label_2c31f0:
    // 0x2c31f0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2C31F0u;
    {
        const bool branch_taken_0x2c31f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C31F0u;
        // 0x2c31f4: 0xaf80a050  sw          $zero, -0x5FB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c31f0) {
            ctx->pc = 0x2C3194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3194;
        }
    }
    ctx->pc = 0x2C31F8u;
label_2c31f8:
    // 0x2c31f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2c31f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2c31fc:
    // 0x2c31fc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2c31fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c3200: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2c3200u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c3204: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2c3204u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c3208: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c3208u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c320c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c320cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3210: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c3210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c3214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c321c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c321cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3220: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3220u;
        // 0x2c3224: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3228u;
    // 0x2c3228: 0x0  nop
    ctx->pc = 0x2c3228u;
    // NOP
    // 0x2c322c: 0x0  nop
    ctx->pc = 0x2c322cu;
    // NOP
    // 0x2c3230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3238: 0xc0d1320  jal         func_344C80
    ctx->pc = 0x2C3238u;
    SET_GPR_U32(ctx, 31, 0x2C3240u);
    ctx->pc = 0x344C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344C80u, 0x2C3238u, 0x2C3240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3240u;
label_2c3240:
    // 0x2c3240: 0x8f83a050  lw          $v1, -0x5FB0($gp)
    ctx->pc = 0x2c3240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942800)));
    // 0x2c3244: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3244u;
    {
        const bool branch_taken_0x2c3244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3244) {
            ctx->pc = 0x2C3254u;
            goto label_2c3254;
        }
    }
    ctx->pc = 0x2C324Cu;
label_2c324c:
    // 0x2c324c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C324Cu;
    {
        const bool branch_taken_0x2c324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C324Cu;
        // 0x2c3250: 0xaf80a050  sw          $zero, -0x5FB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c324c) {
            ctx->pc = 0x2C3264u;
            goto label_2c3264;
        }
    }
    ctx->pc = 0x2C3254u;
label_2c3254:
    // 0x2c3254: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x2C3254u;
    SET_GPR_U32(ctx, 31, 0x2C325Cu);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x2C3254u, 0x2C325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C325Cu;
label_2c325c:
    // 0x2c325c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C325Cu;
    {
        const bool branch_taken_0x2c325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c325c) {
            ctx->pc = 0x2C324Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c324c;
        }
    }
    ctx->pc = 0x2C3264u;
label_2c3264:
    // 0x2c3264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3268: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3268u;
        // 0x2c326c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3270u;
label_2c3270:
    // 0x2c3270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3278: 0xc0d1778  jal         func_345DE0
    ctx->pc = 0x2C3278u;
    SET_GPR_U32(ctx, 31, 0x2C3280u);
    ctx->pc = 0x345DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DE0u, 0x2C3278u, 0x2C3280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3280u;
label_2c3280:
    // 0x2c3280: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C3280u;
    {
        const bool branch_taken_0x2c3280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3280) {
            ctx->pc = 0x2C32A4u;
            goto label_2c32a4;
        }
    }
    ctx->pc = 0x2C3288u;
    // 0x2c3288: 0xaf80a050  sw          $zero, -0x5FB0($gp)
    ctx->pc = 0x2c3288u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 0));
label_2c328c:
    // 0x2c328c: 0xc0d1350  jal         func_344D40
    ctx->pc = 0x2C328Cu;
    SET_GPR_U32(ctx, 31, 0x2C3294u);
    ctx->pc = 0x344D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344D40u, 0x2C328Cu, 0x2C3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3294u;
label_2c3294:
    // 0x2c3294: 0xc0d1534  jal         func_3454D0
    ctx->pc = 0x2C3294u;
    SET_GPR_U32(ctx, 31, 0x2C329Cu);
    ctx->pc = 0x2C3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3294u;
    // 0x2c3298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3454D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454D0u, 0x2C3294u, 0x2C329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C329Cu;
label_2c329c:
    // 0x2c329c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C329Cu;
    {
        const bool branch_taken_0x2c329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C32A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C329Cu;
        // 0x2c32a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c329c) {
            ctx->pc = 0x2C32B8u;
            goto label_2c32b8;
        }
    }
    ctx->pc = 0x2C32A4u;
label_2c32a4:
    // 0x2c32a4: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x2C32A4u;
    SET_GPR_U32(ctx, 31, 0x2C32ACu);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x2C32A4u, 0x2C32ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C32ACu;
label_2c32ac:
    // 0x2c32ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c32acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c32b0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2C32B0u;
    {
        const bool branch_taken_0x2c32b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C32B0u;
        // 0x2c32b4: 0xaf82a050  sw          $v0, -0x5FB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942800), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c32b0) {
            ctx->pc = 0x2C328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c328c;
        }
    }
    ctx->pc = 0x2C32B8u;
label_2c32b8:
    // 0x2c32b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C32B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C32B8u;
        // 0x2c32bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C32B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C32C0u;
}
