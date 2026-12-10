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

// Function: sub_0023AC30
// Address: 0x23ac30 - 0x23afd0
void sub_0023AC30_0x23ac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AC30_0x23ac30");
#endif

    switch (ctx->pc) {
        case 0x23ac58u: goto label_23ac58;
        case 0x23ac6cu: goto label_23ac6c;
        case 0x23ac80u: goto label_23ac80;
        case 0x23ac94u: goto label_23ac94;
        case 0x23acacu: goto label_23acac;
        case 0x23acccu: goto label_23accc;
        case 0x23acecu: goto label_23acec;
        case 0x23ad1cu: goto label_23ad1c;
        case 0x23ad28u: goto label_23ad28;
        case 0x23ad58u: goto label_23ad58;
        case 0x23ad74u: goto label_23ad74;
        case 0x23ad84u: goto label_23ad84;
        case 0x23add0u: goto label_23add0;
        case 0x23adecu: goto label_23adec;
        case 0x23ae04u: goto label_23ae04;
        case 0x23ae1cu: goto label_23ae1c;
        case 0x23ae2cu: goto label_23ae2c;
        case 0x23ae58u: goto label_23ae58;
        case 0x23ae70u: goto label_23ae70;
        case 0x23ae80u: goto label_23ae80;
        case 0x23aeb4u: goto label_23aeb4;
        case 0x23aec4u: goto label_23aec4;
        case 0x23aedcu: goto label_23aedc;
        case 0x23aef4u: goto label_23aef4;
        case 0x23af04u: goto label_23af04;
        case 0x23af30u: goto label_23af30;
        case 0x23af48u: goto label_23af48;
        case 0x23af58u: goto label_23af58;
        case 0x23af8cu: goto label_23af8c;
        case 0x23af9cu: goto label_23af9c;
        case 0x23afb8u: goto label_23afb8;
        default: break;
    }

    ctx->pc = 0x23ac30u;

    // 0x23ac30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23ac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23ac34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ac34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23ac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23ac3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ac3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23ac44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ac48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23ac4c: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ac50: 0xc08e49c  jal         func_239270
    ctx->pc = 0x23AC50u;
    SET_GPR_U32(ctx, 31, 0x23AC58u);
    ctx->pc = 0x23AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC50u;
    // 0x23ac54: 0xa380a0f5  sb          $zero, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x23AC50u, 0x23AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC58u;
label_23ac58:
    // 0x23ac58: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23ac58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ac5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ac60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ac64: 0xc08e49c  jal         func_239270
    ctx->pc = 0x23AC64u;
    SET_GPR_U32(ctx, 31, 0x23AC6Cu);
    ctx->pc = 0x23AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC64u;
    // 0x23ac68: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x23AC64u, 0x23AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC6Cu;
label_23ac6c:
    // 0x23ac6c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23ac6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ac70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ac74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ac74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac78: 0xc08e49c  jal         func_239270
    ctx->pc = 0x23AC78u;
    SET_GPR_U32(ctx, 31, 0x23AC80u);
    ctx->pc = 0x23AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC78u;
    // 0x23ac7c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x23AC78u, 0x23AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC80u;
label_23ac80:
    // 0x23ac80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ac84: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23ac84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ac88: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x23ac88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac8c: 0xc08e49c  jal         func_239270
    ctx->pc = 0x23AC8Cu;
    SET_GPR_U32(ctx, 31, 0x23AC94u);
    ctx->pc = 0x23AC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC8Cu;
    // 0x23ac90: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x23AC8Cu, 0x23AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC94u;
label_23ac94:
    // 0x23ac94: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x23ac94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23ac98: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x23ac98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ac9c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ac9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23aca0: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x23aca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x23aca4: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x23ACA4u;
    {
        const bool branch_taken_0x23aca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACA4u;
        // 0x23aca8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aca4) {
            ctx->pc = 0x23AD84u;
            goto label_23ad84;
        }
    }
    ctx->pc = 0x23ACACu;
label_23acac:
    // 0x23acac: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23acacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23acb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23acb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23acb4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x23acb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23acb8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23ACB8u;
    {
        const bool branch_taken_0x23acb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23acb8) {
            ctx->pc = 0x23ACCCu;
            goto label_23accc;
        }
    }
    ctx->pc = 0x23ACC0u;
    // 0x23acc0: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23acc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23acc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23ACC4u;
    {
        const bool branch_taken_0x23acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACC4u;
        // 0x23acc8: 0xa380a0f5  sb          $zero, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23acc4) {
            ctx->pc = 0x23ACD8u;
            goto label_23acd8;
        }
    }
    ctx->pc = 0x23ACCCu;
label_23accc:
    // 0x23accc: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23acccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23acd0: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23acd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23acd4: 0xa383a0f5  sb          $v1, -0x5F0B($gp)
    ctx->pc = 0x23acd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
label_23acd8:
    // 0x23acd8: 0x28810024  slti        $at, $a0, 0x24
    ctx->pc = 0x23acd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x23acdc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ACDCu;
    {
        const bool branch_taken_0x23acdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23acdc) {
            ctx->pc = 0x23ACECu;
            goto label_23acec;
        }
    }
    ctx->pc = 0x23ACE4u;
    // 0x23ace4: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23ace4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ace8: 0xa380a0f5  sb          $zero, -0x5F0B($gp)
    ctx->pc = 0x23ace8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
label_23acec:
    // 0x23acec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23acecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23acf0: 0x24050125  addiu       $a1, $zero, 0x125
    ctx->pc = 0x23acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x23acf4: 0x946415b0  lhu         $a0, 0x15B0($v1)
    ctx->pc = 0x23acf4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23acf8: 0x10850011  beq         $a0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23ACF8u;
    {
        const bool branch_taken_0x23acf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x23acf8) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23AD00u;
    // 0x23ad00: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23ad04: 0x24050126  addiu       $a1, $zero, 0x126
    ctx->pc = 0x23ad04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x23ad08: 0x947015b2  lhu         $s0, 0x15B2($v1)
    ctx->pc = 0x23ad08u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23ad0c: 0x1205000c  beq         $s0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x23AD0Cu;
    {
        const bool branch_taken_0x23ad0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x23ad0c) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23AD14u;
    // 0x23ad14: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23AD14u;
    SET_GPR_U32(ctx, 31, 0x23AD1Cu);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23AD14u, 0x23AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AD1Cu;
label_23ad1c:
    // 0x23ad1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ad1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad20: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23AD20u;
    SET_GPR_U32(ctx, 31, 0x23AD28u);
    ctx->pc = 0x23AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AD20u;
    // 0x23ad24: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23AD20u, 0x23AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AD28u;
label_23ad28:
    // 0x23ad28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x23ad28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23ad2c: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AD2Cu;
    {
        const bool branch_taken_0x23ad2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ad2c) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23AD34u;
    // 0x23ad34: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23ad38: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23ad38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ad3c: 0xa383a0f5  sb          $v1, -0x5F0B($gp)
    ctx->pc = 0x23ad3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
label_23ad40:
    // 0x23ad40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23ad44: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x23ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x23ad48: 0x946515b0  lhu         $a1, 0x15B0($v1)
    ctx->pc = 0x23ad48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23ad4c: 0x10a40093  beq         $a1, $a0, . + 4 + (0x93 << 2)
    ctx->pc = 0x23AD4Cu;
    {
        const bool branch_taken_0x23ad4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x23ad4c) {
            ctx->pc = 0x23AF9Cu;
            goto label_23af9c;
        }
    }
    ctx->pc = 0x23AD54u;
    // 0x23ad54: 0x24030086  addiu       $v1, $zero, 0x86
    ctx->pc = 0x23ad54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
label_23ad58:
    // 0x23ad58: 0x14a30097  bne         $a1, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x23AD58u;
    {
        const bool branch_taken_0x23ad58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ad58) {
            ctx->pc = 0x23AFB8u;
            goto label_23afb8;
        }
    }
    ctx->pc = 0x23AD60u;
    // 0x23ad60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23ad64: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x23ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x23ad68: 0x946315b2  lhu         $v1, 0x15B2($v1)
    ctx->pc = 0x23ad68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23ad6c: 0x14640092  bne         $v1, $a0, . + 4 + (0x92 << 2)
    ctx->pc = 0x23AD6Cu;
    {
        const bool branch_taken_0x23ad6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x23ad6c) {
            ctx->pc = 0x23AFB8u;
            goto label_23afb8;
        }
    }
    ctx->pc = 0x23AD74u;
label_23ad74:
    // 0x23ad74: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23ad74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ad78: 0xa380a0f5  sb          $zero, -0x5F0B($gp)
    ctx->pc = 0x23ad78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ad7c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x23AD7Cu;
    {
        const bool branch_taken_0x23ad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD7Cu;
        // 0x23ad80: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ad7c) {
            ctx->pc = 0x23AFBCu;
            goto label_23afbc;
        }
    }
    ctx->pc = 0x23AD84u;
label_23ad84:
    // 0x23ad84: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23ad84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23ad88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ad88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ad8c: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x23ad8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x23ad90: 0x1020ffc6  beqz        $at, . + 4 + (-0x3A << 2)
    ctx->pc = 0x23AD90u;
    {
        const bool branch_taken_0x23ad90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ad90) {
            ctx->pc = 0x23ACACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acac;
        }
    }
    ctx->pc = 0x23AD98u;
    // 0x23ad98: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x23ad98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23ad9c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23ad9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23ada0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23ada0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23ada4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ada4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ada8: 0x85182a  slt         $v1, $a0, $a1
    ctx->pc = 0x23ada8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x23adac: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23ADACu;
    {
        const bool branch_taken_0x23adac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23adac) {
            ctx->pc = 0x23ADD0u;
            goto label_23add0;
        }
    }
    ctx->pc = 0x23ADB4u;
    // 0x23adb4: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x23adb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x23adb8: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x23ADB8u;
    {
        const bool branch_taken_0x23adb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23adb8) {
            ctx->pc = 0x23ADECu;
            goto label_23adec;
        }
    }
    ctx->pc = 0x23ADC0u;
    // 0x23adc0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23adc4: 0xa380a0f5  sb          $zero, -0x5F0B($gp)
    ctx->pc = 0x23adc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
    // 0x23adc8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x23ADC8u;
    {
        const bool branch_taken_0x23adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ADC8u;
        // 0x23adcc: 0xa383a0f4  sb          $v1, -0x5F0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23adc8) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23ADD0u;
label_23add0:
    // 0x23add0: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x23add0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x23add4: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x23ADD4u;
    {
        const bool branch_taken_0x23add4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23add4) {
            ctx->pc = 0x23AEC4u;
            goto label_23aec4;
        }
    }
    ctx->pc = 0x23ADDCu;
    // 0x23addc: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23addcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23ade0: 0xa383a0f4  sb          $v1, -0x5F0C($gp)
    ctx->pc = 0x23ade0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 3));
    // 0x23ade4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x23ADE4u;
    {
        const bool branch_taken_0x23ade4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ADE4u;
        // 0x23ade8: 0xa383a0f5  sb          $v1, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ade4) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23ADECu;
label_23adec:
    // 0x23adec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23adecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23adf0: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x23adf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23adf4: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x23adf4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23adf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23adf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23adfc: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23ADFCu;
    SET_GPR_U32(ctx, 31, 0x23AE04u);
    ctx->pc = 0x23AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADFCu;
    // 0x23ae00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23ADFCu, 0x23AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE04u;
label_23ae04:
    // 0x23ae04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23ae08: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x23ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x23ae0c: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23ae0cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23ae10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23ae10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae14: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AE14u;
    SET_GPR_U32(ctx, 31, 0x23AE1Cu);
    ctx->pc = 0x23AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE14u;
    // 0x23ae18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AE14u, 0x23AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE1Cu;
label_23ae1c:
    // 0x23ae1c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x23ae1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23ae20: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x23ae20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23ae24: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AE24u;
    SET_GPR_U32(ctx, 31, 0x23AE2Cu);
    ctx->pc = 0x23AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE24u;
    // 0x23ae28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AE24u, 0x23AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE2Cu;
label_23ae2c:
    // 0x23ae2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23ae30: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x23ae30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x23ae34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23ae34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23ae38: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x23ae38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23ae3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23ae3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23ae40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae44: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x23ae44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x23ae48: 0x0  nop
    ctx->pc = 0x23ae48u;
    // NOP
    // 0x23ae4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23ae4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ae50: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AE50u;
    SET_GPR_U32(ctx, 31, 0x23AE58u);
    ctx->pc = 0x23AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE50u;
    // 0x23ae54: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AE50u, 0x23AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE58u;
label_23ae58:
    // 0x23ae58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23ae5c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x23ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23ae60: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23ae60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23ae64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23ae64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae68: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AE68u;
    SET_GPR_U32(ctx, 31, 0x23AE70u);
    ctx->pc = 0x23AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE68u;
    // 0x23ae6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AE68u, 0x23AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE70u;
label_23ae70:
    // 0x23ae70: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x23ae70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23ae74: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x23ae74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ae78: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AE78u;
    SET_GPR_U32(ctx, 31, 0x23AE80u);
    ctx->pc = 0x23AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE78u;
    // 0x23ae7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AE78u, 0x23AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE80u;
label_23ae80:
    // 0x23ae80: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23ae80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23ae84: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23ae84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23ae88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ae88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ae8c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x23ae8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x23ae90: 0x0  nop
    ctx->pc = 0x23ae90u;
    // NOP
    // 0x23ae94: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23ae94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23ae98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ae98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ae9c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x23ae9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x23aea0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AEA0u;
    {
        const bool branch_taken_0x23aea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23aea0) {
            ctx->pc = 0x23AEB4u;
            goto label_23aeb4;
        }
    }
    ctx->pc = 0x23AEA8u;
    // 0x23aea8: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23aea8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23aeac: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x23AEACu;
    {
        const bool branch_taken_0x23aeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AEACu;
        // 0x23aeb0: 0xa380a0f5  sb          $zero, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aeac) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23AEB4u;
label_23aeb4:
    // 0x23aeb4: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23aeb8: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23aeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23aebc: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x23AEBCu;
    {
        const bool branch_taken_0x23aebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AEBCu;
        // 0x23aec0: 0xa383a0f5  sb          $v1, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aebc) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23AEC4u;
label_23aec4:
    // 0x23aec4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23aec8: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x23aec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x23aecc: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x23aeccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23aed0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aed4: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AED4u;
    SET_GPR_U32(ctx, 31, 0x23AEDCu);
    ctx->pc = 0x23AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AED4u;
    // 0x23aed8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AED4u, 0x23AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEDCu;
label_23aedc:
    // 0x23aedc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23aee0: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x23aee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x23aee4: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23aee4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23aee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aeec: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AEECu;
    SET_GPR_U32(ctx, 31, 0x23AEF4u);
    ctx->pc = 0x23AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AEECu;
    // 0x23aef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AEECu, 0x23AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEF4u;
label_23aef4:
    // 0x23aef4: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x23aef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x23aef8: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x23aef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23aefc: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AEFCu;
    SET_GPR_U32(ctx, 31, 0x23AF04u);
    ctx->pc = 0x23AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AEFCu;
    // 0x23af00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AEFCu, 0x23AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF04u;
label_23af04:
    // 0x23af04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23af04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23af08: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x23af08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x23af0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23af0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23af10: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x23af10u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x23af14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23af14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23af18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23af18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23af1c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x23af1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x23af20: 0x0  nop
    ctx->pc = 0x23af20u;
    // NOP
    // 0x23af24: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23af24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23af28: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AF28u;
    SET_GPR_U32(ctx, 31, 0x23AF30u);
    ctx->pc = 0x23AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AF28u;
    // 0x23af2c: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AF28u, 0x23AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF30u;
label_23af30:
    // 0x23af30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23af30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23af34: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x23af34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23af38: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23af38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23af3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23af3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23af40: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23AF40u;
    SET_GPR_U32(ctx, 31, 0x23AF48u);
    ctx->pc = 0x23AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AF40u;
    // 0x23af44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23AF40u, 0x23AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF48u;
label_23af48:
    // 0x23af48: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x23af48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x23af4c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x23af4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23af50: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AF50u;
    SET_GPR_U32(ctx, 31, 0x23AF58u);
    ctx->pc = 0x23AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AF50u;
    // 0x23af54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AF50u, 0x23AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF58u;
label_23af58:
    // 0x23af58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23af58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23af5c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23af5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23af60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23af60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23af64: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x23af64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x23af68: 0x0  nop
    ctx->pc = 0x23af68u;
    // NOP
    // 0x23af6c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23af6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23af70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23af70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23af74: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x23af74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x23af78: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AF78u;
    {
        const bool branch_taken_0x23af78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23af78) {
            ctx->pc = 0x23AF8Cu;
            goto label_23af8c;
        }
    }
    ctx->pc = 0x23AF80u;
    // 0x23af80: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23af80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23af84: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x23AF84u;
    {
        const bool branch_taken_0x23af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF84u;
        // 0x23af88: 0xa380a0f5  sb          $zero, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af84) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23AF8Cu;
label_23af8c:
    // 0x23af8c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x23af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x23af90: 0xa380a0f4  sb          $zero, -0x5F0C($gp)
    ctx->pc = 0x23af90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
    // 0x23af94: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x23AF94u;
    {
        const bool branch_taken_0x23af94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF94u;
        // 0x23af98: 0xa383a0f5  sb          $v1, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af94) {
            ctx->pc = 0x23ACECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acec;
        }
    }
    ctx->pc = 0x23AF9Cu;
label_23af9c:
    // 0x23af9c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23afa0: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x23afa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x23afa4: 0x946315b2  lhu         $v1, 0x15B2($v1)
    ctx->pc = 0x23afa4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23afa8: 0x1064ff72  beq         $v1, $a0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x23AFA8u;
    {
        const bool branch_taken_0x23afa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23afa8) {
            ctx->pc = 0x23AD74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ad74;
        }
    }
    ctx->pc = 0x23AFB0u;
    // 0x23afb0: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x23AFB0u;
    {
        const bool branch_taken_0x23afb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFB0u;
        // 0x23afb4: 0x24030086  addiu       $v1, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23afb0) {
            ctx->pc = 0x23AD58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ad58;
        }
    }
    ctx->pc = 0x23AFB8u;
label_23afb8:
    // 0x23afb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23afb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23afbc:
    // 0x23afbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23afbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23afc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23afc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23afc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23afc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23afc8: 0x3e00008  jr          $ra
    ctx->pc = 0x23AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFC8u;
        // 0x23afcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AFD0u;
}
