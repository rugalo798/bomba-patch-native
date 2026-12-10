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

// Function: sub_002CE000
// Address: 0x2ce000 - 0x2ce200
void sub_002CE000_0x2ce000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE000_0x2ce000");
#endif

    switch (ctx->pc) {
        case 0x2ce038u: goto label_2ce038;
        case 0x2ce044u: goto label_2ce044;
        case 0x2ce074u: goto label_2ce074;
        case 0x2ce08cu: goto label_2ce08c;
        case 0x2ce0a0u: goto label_2ce0a0;
        case 0x2ce0c0u: goto label_2ce0c0;
        case 0x2ce108u: goto label_2ce108;
        case 0x2ce138u: goto label_2ce138;
        case 0x2ce150u: goto label_2ce150;
        case 0x2ce158u: goto label_2ce158;
        case 0x2ce178u: goto label_2ce178;
        case 0x2ce190u: goto label_2ce190;
        case 0x2ce198u: goto label_2ce198;
        case 0x2ce1acu: goto label_2ce1ac;
        case 0x2ce1bcu: goto label_2ce1bc;
        case 0x2ce1c4u: goto label_2ce1c4;
        case 0x2ce1ccu: goto label_2ce1cc;
        case 0x2ce1dcu: goto label_2ce1dc;
        case 0x2ce1e4u: goto label_2ce1e4;
        default: break;
    }

    ctx->pc = 0x2ce000u;

    // 0x2ce000: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ce000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ce004: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2ce004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2ce008: 0x93858238  lbu         $a1, -0x7DC8($gp)
    ctx->pc = 0x2ce008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935096)));
    // 0x2ce00c: 0x93848239  lbu         $a0, -0x7DC7($gp)
    ctx->pc = 0x2ce00cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935097)));
    // 0x2ce010: 0x9383823a  lbu         $v1, -0x7DC6($gp)
    ctx->pc = 0x2ce010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935098)));
    // 0x2ce014: 0x9382823b  lbu         $v0, -0x7DC5($gp)
    ctx->pc = 0x2ce014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935099)));
    // 0x2ce018: 0xa3a5003c  sb          $a1, 0x3C($sp)
    ctx->pc = 0x2ce018u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 5));
    // 0x2ce01c: 0xa3a4003d  sb          $a0, 0x3D($sp)
    ctx->pc = 0x2ce01cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 4));
    // 0x2ce020: 0xa3a3003e  sb          $v1, 0x3E($sp)
    ctx->pc = 0x2ce020u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ce024: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CE024u;
    {
        const bool branch_taken_0x2ce024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE024u;
        // 0x2ce028: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce024) {
            ctx->pc = 0x2CE038u;
            goto label_2ce038;
        }
    }
    ctx->pc = 0x2CE02Cu;
    // 0x2ce02c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ce02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2ce030: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2CE030u;
    SET_GPR_U32(ctx, 31, 0x2CE038u);
    ctx->pc = 0x2CE034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE030u;
    // 0x2ce034: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2CE030u, 0x2CE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE038u;
label_2ce038:
    // 0x2ce038: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ce038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce03c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2CE03Cu;
    SET_GPR_U32(ctx, 31, 0x2CE044u);
    ctx->pc = 0x2CE040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE03Cu;
    // 0x2ce040: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2CE03Cu, 0x2CE044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE044u;
label_2ce044:
    // 0x2ce044: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2ce044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2ce048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ce048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce04c: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x2ce04cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ce050: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x2ce050u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ce054: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x2ce054u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ce058: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x2ce058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2ce05c: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2ce05cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2ce060: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2ce060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ce064: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ce064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2ce068: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2ce068u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ce06c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE06Cu;
    SET_GPR_U32(ctx, 31, 0x2CE074u);
    ctx->pc = 0x2CE070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE06Cu;
    // 0x2ce070: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE06Cu, 0x2CE074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE074u;
label_2ce074:
    // 0x2ce074: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x2ce074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2ce078: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2ce078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ce07c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ce07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2ce080: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2ce080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2ce084: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE084u;
    SET_GPR_U32(ctx, 31, 0x2CE08Cu);
    ctx->pc = 0x2CE088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE084u;
    // 0x2ce088: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE084u, 0x2CE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE08Cu;
label_2ce08c:
    // 0x2ce08c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ce08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ce090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce094: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2ce094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ce098: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CE098u;
    SET_GPR_U32(ctx, 31, 0x2CE0A0u);
    ctx->pc = 0x2CE09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE098u;
    // 0x2ce09c: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CE098u, 0x2CE0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE0A0u;
label_2ce0a0:
    // 0x2ce0a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ce0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce0a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce0a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0ACu;
        // 0x2ce0b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE0B4u;
    // 0x2ce0b4: 0x0  nop
    ctx->pc = 0x2ce0b4u;
    // NOP
    // 0x2ce0b8: 0x0  nop
    ctx->pc = 0x2ce0b8u;
    // NOP
    // 0x2ce0bc: 0x0  nop
    ctx->pc = 0x2ce0bcu;
    // NOP
label_2ce0c0:
    // 0x2ce0c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ce0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ce0c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ce0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ce0c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ce0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ce0cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce0d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ce0d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce0dc: 0x12400041  beqz        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x2CE0DCu;
    {
        const bool branch_taken_0x2ce0dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0DCu;
        // 0x2ce0e0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce0dc) {
            ctx->pc = 0x2CE1E4u;
            goto label_2ce1e4;
        }
    }
    ctx->pc = 0x2CE0E4u;
    // 0x2ce0e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2ce0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2ce0e8: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2CE0E8u;
    {
        const bool branch_taken_0x2ce0e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce0e8) {
            ctx->pc = 0x2CE158u;
            goto label_2ce158;
        }
    }
    ctx->pc = 0x2CE0F0u;
    // 0x2ce0f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ce0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce0f4: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x2ce0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ce0f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ce0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ce0fc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2ce0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ce100: 0xc08065c  jal         func_201970
    ctx->pc = 0x2CE100u;
    SET_GPR_U32(ctx, 31, 0x2CE108u);
    ctx->pc = 0x2CE104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE100u;
    // 0x2ce104: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201970u, 0x2CE100u, 0x2CE108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE108u;
label_2ce108:
    // 0x2ce108: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2CE108u;
    {
        const bool branch_taken_0x2ce108 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE108u;
        // 0x2ce10c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce108) {
            ctx->pc = 0x2CE198u;
            goto label_2ce198;
        }
    }
    ctx->pc = 0x2CE110u;
    // 0x2ce110: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2ce110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x2ce114: 0x16620020  bne         $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CE114u;
    {
        const bool branch_taken_0x2ce114 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ce114) {
            ctx->pc = 0x2CE198u;
            goto label_2ce198;
        }
    }
    ctx->pc = 0x2CE11Cu;
    // 0x2ce11c: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x2ce11cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2ce120: 0x92420011  lbu         $v0, 0x11($s2)
    ctx->pc = 0x2ce120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2ce124: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2ce124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2ce128: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ce128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2ce12c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2ce12cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ce130: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE130u;
    SET_GPR_U32(ctx, 31, 0x2CE138u);
    ctx->pc = 0x2CE134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE130u;
    // 0x2ce134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE130u, 0x2CE138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE138u;
label_2ce138:
    // 0x2ce138: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x2ce138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2ce13c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ce13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ce140: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2ce140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2ce144: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2ce144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2ce148: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE148u;
    SET_GPR_U32(ctx, 31, 0x2CE150u);
    ctx->pc = 0x2CE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE148u;
    // 0x2ce14c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE148u, 0x2CE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE150u;
label_2ce150:
    // 0x2ce150: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2CE150u;
    {
        const bool branch_taken_0x2ce150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE150u;
        // 0x2ce154: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce150) {
            ctx->pc = 0x2CE1E8u;
            goto label_2ce1e8;
        }
    }
    ctx->pc = 0x2CE158u;
label_2ce158:
    // 0x2ce158: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x2ce158u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ce15c: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x2ce15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2ce160: 0x92420011  lbu         $v0, 0x11($s2)
    ctx->pc = 0x2ce160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2ce164: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2ce164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2ce168: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ce168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2ce16c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2ce16cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ce170: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE170u;
    SET_GPR_U32(ctx, 31, 0x2CE178u);
    ctx->pc = 0x2CE174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE170u;
    // 0x2ce174: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE170u, 0x2CE178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE178u;
label_2ce178:
    // 0x2ce178: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x2ce178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2ce17c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ce17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ce180: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2ce180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2ce184: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2ce184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2ce188: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2CE188u;
    SET_GPR_U32(ctx, 31, 0x2CE190u);
    ctx->pc = 0x2CE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE188u;
    // 0x2ce18c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2CE188u, 0x2CE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE190u;
label_2ce190:
    // 0x2ce190: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2CE190u;
    {
        const bool branch_taken_0x2ce190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce190) {
            ctx->pc = 0x2CE1E4u;
            goto label_2ce1e4;
        }
    }
    ctx->pc = 0x2CE198u;
label_2ce198:
    // 0x2ce198: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ce198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ce19c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2ce19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ce1a0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2ce1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ce1a4: 0xc080800  jal         func_202000
    ctx->pc = 0x2CE1A4u;
    SET_GPR_U32(ctx, 31, 0x2CE1ACu);
    ctx->pc = 0x2CE1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1A4u;
    // 0x2ce1a8: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202000u, 0x2CE1A4u, 0x2CE1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1ACu;
label_2ce1ac:
    // 0x2ce1ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2ce1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ce1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1b4: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CE1B4u;
    SET_GPR_U32(ctx, 31, 0x2CE1BCu);
    ctx->pc = 0x2CE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1B4u;
    // 0x2ce1b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CE1B4u, 0x2CE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1BCu;
label_2ce1bc:
    // 0x2ce1bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE1BCu;
    {
        const bool branch_taken_0x2ce1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce1bc) {
            ctx->pc = 0x2CE1CCu;
            goto label_2ce1cc;
        }
    }
    ctx->pc = 0x2CE1C4u;
label_2ce1c4:
    // 0x2ce1c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE1C4u;
    {
        const bool branch_taken_0x2ce1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce1c4) {
            ctx->pc = 0x2CE1E4u;
            goto label_2ce1e4;
        }
    }
    ctx->pc = 0x2CE1CCu;
label_2ce1cc:
    // 0x2ce1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ce1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ce1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1d4: 0xc0b3880  jal         func_2CE200
    ctx->pc = 0x2CE1D4u;
    SET_GPR_U32(ctx, 31, 0x2CE1DCu);
    ctx->pc = 0x2CE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1D4u;
    // 0x2ce1d8: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE200u, 0x2CE1D4u, 0x2CE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1DCu;
label_2ce1dc:
    // 0x2ce1dc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CE1DCu;
    {
        const bool branch_taken_0x2ce1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce1dc) {
            ctx->pc = 0x2CE1C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce1c4;
        }
    }
    ctx->pc = 0x2CE1E4u;
label_2ce1e4:
    // 0x2ce1e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ce1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2ce1e8:
    // 0x2ce1e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ce1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce1ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ce1ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce1f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce1f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce1f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE1F8u;
        // 0x2ce1fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE200u;
}
